# Linux PCIe LZ4 Driver

Linux PCIe driver for the QEMU LZ4 accelerator, implementing DMA queues,
MSI-X interrupts, buffer management, and a userspace ioctl interface.

## Repository Structure

- `pcie_lz4_main.c` - Driver module entry points.
- `include/pcie_lz4/` - Driver-internal headers.
- `include/uapi/` - Userspace API definitions.
- `tests/` - KUnit tests.
- `external/pcie-lz4-specs/` - Shared hardware interface definitions.

## Build

Build the driver against the running kernel:

    make -C /lib/modules/$(uname -r)/build M=$PWD modules

Build against a specific kernel source tree:

    make -C /path/to/linux M=$PWD modules

Clean generated build artifacts:

    make -C /lib/modules/$(uname -r)/build M=$PWD clean

## KUnit Tests

The test module requires a kernel configured with KUnit.

Build the driver and test modules against a KUnit-enabled UML kernel:

    make -C /path/to/linux-kunit ARCH=um M=$PWD modules

This produces:

- `pcie_lz4.ko` - Driver module.
- `pcie_lz4_test.ko` - KUnit test module.

The test module can be loaded in a UML kernel with an initramfs containing
the module:

    insmod /lib/modules/pcie_lz4_test.ko

KUnit results are printed to the kernel console in KTAP format.

Current tests cover queue slot calculation and 32-bit counter wraparound.

## Requirements

- Linux kernel headers or source tree matching the target kernel.
- A C compiler and GNU Make.
- KUnit-enabled kernel for running the tests.
