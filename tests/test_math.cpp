#include <gtest/gtest.h>
#include "../src/math.h"

TEST(MathTest, Addition)
{
    EXPECT_EQ(add(2,3),5);
}

TEST(MathTest, Addition2)
{
    EXPECT_EQ(add(10,20),30);
}
