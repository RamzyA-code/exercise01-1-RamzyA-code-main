#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include "code.h"

TEST_CASE("Test1", "[my_code]")
{
    int x = 2;
    int y = 5;
    REQUIRE(sumIntegers(x,y) == 7);
}
