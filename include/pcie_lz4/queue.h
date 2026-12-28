#ifndef PCIE_LZ4_QUEUE_H
#define PCIE_LZ4_QUEUE_H

#include <linux/types.h>

#include <pcie_lz4/constants.h>

#if (LZ4_QUEUE_DEPTH & (LZ4_QUEUE_DEPTH - 1U)) != 0
#error "LZ4_QUEUE_DEPTH must be a power of two"
#endif

static inline u32 lz4_queue_slot(u32 counter)
{
    return counter & (LZ4_QUEUE_DEPTH - 1U);
}

#endif /* PCIE_LZ4_QUEUE_H */
