
#include <linux/init.h>
#include <linux/module.h>

static int __init pcie_lz4_init(void)
{
    pr_info("pcie_lz4: module loaded\n");
    return 0;
}

static void __exit pcie_lz4_exit(void)
{
    pr_info("pcie_lz4: module unloaded\n");
}

module_init(pcie_lz4_init);
module_exit(pcie_lz4_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("PCIe LZ4 Project");
MODULE_DESCRIPTION("QEMU PCIe LZ4 accelerator driver");
