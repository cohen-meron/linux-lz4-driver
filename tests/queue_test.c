#include <kunit/test.h>
#include <linux/module.h>
#include <linux/types.h>

#include <pcie_lz4/queue.h>

static void lz4_queue_slot_test(struct kunit *test)
{
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(0U), 0U);
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(1U), 1U);
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(255U), 255U);
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(256U), 0U);
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(257U), 1U);
}

static void lz4_queue_wraparound_test(struct kunit *test)
{
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(U32_MAX), 255U);
    KUNIT_EXPECT_EQ(test, lz4_queue_slot(0U), 0U);
}

static struct kunit_case lz4_queue_test_cases[] = {
    KUNIT_CASE(lz4_queue_slot_test),
    KUNIT_CASE(lz4_queue_wraparound_test),
    {}
};

static struct kunit_suite lz4_queue_test_suite = {
    .name = "pcie-lz4-queue",
    .test_cases = lz4_queue_test_cases,
};

kunit_test_suite(lz4_queue_test_suite);

MODULE_LICENSE("GPL");
