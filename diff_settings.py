import os
from pathlib import Path


def apply(config, args):
    # Retail code.bin extracted by the disassembly pipeline.
    config["baseimg"] = "disassembly/baserom/exefs/code.bin"
    # Built code.bin from the 'code' cmake target (Release profile).
    config["myimg"] = "build/release/code.bin"
    config["mapfile"] = "build/release/momijis.map"
    config["source_directories"] = ["."]
    config["arch"] = "armel"
    config["arch_objdump"] = "arm"
    # ARM objdump: $DEVKITARM when set (the Docker image used to export it);
    # otherwise fall back to the vendored toolchain under build_tools/toolchain/
    # (provisioned by build_tools/setup_local_toolchain.sh).
    devkitarm = os.environ.get('DEVKITARM')
    if not devkitarm:
        vendored = Path(__file__).parent / "build_tools/toolchain/devkitpro/devkitARM"
        if (vendored / "bin/arm-none-eabi-objdump").is_file():
            devkitarm = str(vendored)
    if devkitarm:
        config["objdump_executable"] = devkitarm + "/bin/arm-none-eabi-objdump"