#!/usr/bin/env bash
# Pull the local build toolchain from the devkitarm container.
#
# The project previously built through CLion's Docker toolchain
# (source_repo/Dockerfile -> devkitarm-modified image), whose CMake binary was
# the devkitPro wrapper /opt/devkitpro/portlibs/3ds/bin/arm-none-eabi-cmake.
# This script vendors the pieces that image provided into
# build_tools/toolchain/ so the build works directly on the host:
#
#   toolchain/
#   ├── bin/
#   │   ├── cmake                     # cmake 3.31.6 binary (as in the image)
#   │   └── arm-none-eabi-cmake       # devkitPro wrapper (points at local cmake)
#   ├── share/cmake-3.31/             # cmake modules/help (CMAKE_ROOT data)
#   └── devkitpro/
#       ├── cmake/                    # devkitPro cmake toolchain modules (3DS.cmake, ...)
#       └── devkitARM/bin/arm-none-eabi-objdump   # ARM objdump for asm-differ
#
# Usage:
#   build_tools/setup_local_toolchain.sh [container-or-image]
#
# The default source is a running container/image built from source_repo/Dockerfile.
# Pass an explicit name to pull from a different devkitarm container/image.
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
TOOLCHAIN="${SCRIPT_DIR}/toolchain"

SRC="${1:-devkitarm-modified:latest}"

# Check the source is a valid container/image.
if ! docker image inspect "$SRC" >/dev/null 2>&1 && ! docker container inspect "$SRC" >/dev/null 2>&1; then
    echo "error: '$SRC' is not a known docker container or image" >&2
    exit 1
fi

# Create a throwaway container from the image so we can docker cp out of it
# (works for both running containers and images).
CID="$(docker create "$SRC" 2>/dev/null)" || CID=""
if [ -z "$CID" ]; then
    # Already a running container; use it directly.
    CID="$SRC"
    CLEANUP=0
else
    CLEANUP=1
fi

mkdir -p "$TOOLCHAIN/bin" "$TOOLCHAIN/share" \
    "$TOOLCHAIN/devkitpro/cmake" "$TOOLCHAIN/devkitpro/devkitARM/bin"

cp_cmd() { docker cp "$CID:$1" "$2"; }

echo ">> pulling cmake binary"
cp_cmd /usr/bin/cmake "$TOOLCHAIN/bin/cmake"
chmod +x "$TOOLCHAIN/bin/cmake"

echo ">> pulling cmake modules (share/cmake-3.31)"
rm -rf "$TOOLCHAIN/share/cmake-3.31"
cp_cmd /usr/share/cmake-3.31 "$TOOLCHAIN/share/cmake-3.31"

echo ">> pulling devkitPro cmake toolchain modules"
cp_cmd /opt/devkitpro/cmake/. "$TOOLCHAIN/devkitpro/cmake/"

echo ">> pulling arm-none-eabi-objdump (asm-differ)"
cp_cmd /opt/devkitpro/devkitARM/bin/arm-none-eabi-objdump "$TOOLCHAIN/devkitpro/devkitARM/bin/arm-none-eabi-objdump"
chmod +x "$TOOLCHAIN/devkitpro/devkitARM/bin/arm-none-eabi-objdump"

if [ "$CLEANUP" = 1 ]; then
    docker rm "$CID" >/dev/null
fi

echo ">> writing arm-none-eabi-cmake wrapper"
cat > "$TOOLCHAIN/bin/arm-none-eabi-cmake" <<EOF
#!/usr/bin/env bash
# Local replacement for devkitPro's /opt/devkitpro/portlibs/3ds/bin/arm-none-eabi-cmake
# (the CMake binary CLion's Docker toolchain used). Dispatches to the cmake
# vendored under build_tools/toolchain/ and points DEVKITPRO at the vendored
# devkitPro CMake modules so the wrapper is self-contained on the host.
set -e

TOOLCHAIN_DIR="\$(cd "\$(dirname "\${BASH_SOURCE[0]}")" && pwd)"

if [ -z "\$DEVKITPRO" ]; then
    export DEVKITPRO="\${TOOLCHAIN_DIR}/../devkitpro"
fi

exec env CMAKE_TOOLCHAIN_FILE="\${DEVKITPRO}/cmake/3DS.cmake" \\
    "\${TOOLCHAIN_DIR}/cmake" "\$@"
EOF
chmod +x "$TOOLCHAIN/bin/arm-none-eabi-cmake"

echo ">> done. Toolchain: $TOOLCHAIN"
echo "   - CMake:            $TOOLCHAIN/bin/arm-none-eabi-cmake (or bin/cmake)"
echo "   - ARM objdump:      $TOOLCHAIN/devkitpro/devkitARM/bin/arm-none-eabi-objdump"
echo "   Set DEVKITARM=$TOOLCHAIN/devkitpro/devkitARM for asm-differ's objdump."