FROM devkitpro/devkitarm

# ARMCC (RVCT 4.0 Build 821 for Windows) binaries in win_32-pentium are 32-bit
# Windows executables and are run under Wine on Linux.
RUN dpkg --add-architecture i386

RUN apt-get update && apt-get install -y --no-install-recommends \
      git build-essential ca-certificates wine wine32:i386 \
 && git clone --recurse-submodules https://github.com/3DSGuy/Project_CTR.git /tmp/project_ctr \
 && cd /tmp/project_ctr/makerom \
 && make PROJECT_PLATFORM_ARCH=x86_64 deps -j$(nproc) \
 && make PROJECT_PLATFORM_ARCH=x86_64 all -j$(nproc) \
 && install -m 0755 bin/makerom /opt/devkitpro/tools/bin/makerom \
 && rm -rf /tmp/project_ctr \
 && apt-get purge -y git build-essential && apt-get autoremove -y && rm -rf /var/lib/apt/lists/*

# ARMCC is proprietary and not redistributable, so it is expected to be provided
# by the build context under source_repo/build_tools/: either the full RVCT4.0
# Build 821 install (standard-win_32-pentium-rel, win_32-pentium/ + include/ +
# lib/) or the decompme armcc-only collection (armcc). Override the install
# location with --build-arg ARMCC_PATH=...
ARG ARMCC_PATH=/opt/armcc
COPY build_tools /build_tools
RUN if [ -d /build_tools/standard-win_32-pentium-rel ]; then cp -a /build_tools/standard-win_32-pentium-rel ${ARMCC_PATH}; \
    elif [ -d /build_tools/armcc ]; then cp -a /build_tools/armcc ${ARMCC_PATH}; fi \
 && rm -rf /build_tools

ENV PATH="/opt/devkitpro/tools/bin:${PATH}"
ENV ARMCC_PATH=${ARMCC_PATH}
ENV RVCT40INC=${ARMCC_PATH}/include/windows
ENV RVCT40LIB=${ARMCC_PATH}/lib