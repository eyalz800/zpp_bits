#include "test.h"

namespace test_value_or_errc
{

TEST(test_value_or_errc, not_default_constructible)
{
    static_assert(
        !std::is_default_constructible_v<zpp::bits::value_or_errc<int>>);
    static_assert(
        !std::is_default_constructible_v<zpp::bits::value_or_errc<std::string>>);
    static_assert(
        !std::is_default_constructible_v<zpp::bits::value_or_errc<void>>);
    static_assert(
        !std::is_default_constructible_v<zpp::bits::value_or_errc<int &>>);
}

} // namespace test_value_or_errc
