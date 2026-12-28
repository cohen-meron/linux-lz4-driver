#ifndef PCIE_LZ4_UAPI_H
#define PCIE_LZ4_UAPI_H

#include <linux/ioctl.h>
#include <linux/types.h>

#include <pcie_lz4/protocol.h>

/* Buffer allocation information */
struct lz4_alloc_buffer {
    __u32 buffer_id;
    __u32 input_capacity;
    __u32 output_capacity;
    __u32 reserved;
};

/* Buffer release information */
struct lz4_free_buffer {
    __u32 buffer_id;
    __u32 reserved;
};

/* Request submission information */
struct lz4_submit_request {
    __u32 buffer_id;
    __u32 opcode;
    __u32 input_size;
    __u32 output_capacity;
    __aligned_u64 request_id;
    __aligned_u64 reserved;
};

/* Request completion information */
struct lz4_completion {
    __aligned_u64 request_id;
    __u32 status;
    __u32 output_size;
    __u32 reserved[2];
};

/* Device status information */
struct lz4_device_status {
    __u32 state;
    __u32 error_status;
    __u32 error_count;
    __u32 last_error_code;
};

/* ioctl definitions */
#define LZ4_IOCTL_MAGIC 'L'

#define LZ4_IOCTL_ALLOC_BUFFER \
    _IOR(LZ4_IOCTL_MAGIC, 0x00, struct lz4_alloc_buffer)

#define LZ4_IOCTL_FREE_BUFFER \
    _IOW(LZ4_IOCTL_MAGIC, 0x01, struct lz4_free_buffer)

#define LZ4_IOCTL_SUBMIT \
    _IOWR(LZ4_IOCTL_MAGIC, 0x02, struct lz4_submit_request)

#define LZ4_IOCTL_READ_COMPLETION \
    _IOWR(LZ4_IOCTL_MAGIC, 0x03, struct lz4_completion)

#define LZ4_IOCTL_GET_STATUS \
    _IOR(LZ4_IOCTL_MAGIC, 0x04, struct lz4_device_status)

#define LZ4_IOCTL_RESET \
    _IO(LZ4_IOCTL_MAGIC, 0x05)

#endif /* PCIE_LZ4_UAPI_H */