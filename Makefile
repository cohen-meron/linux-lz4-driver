obj-m += pcie_lz4.o
pcie_lz4-y := pcie_lz4_main.o

obj-m += pcie_lz4_test.o
pcie_lz4_test-y := tests/queue_test.o

ccflags-y += -I$(src)/include
ccflags-y += -I$(src)/external/pcie-lz4-specs/include
ccflags-y += -I$(src)/include/uapi
