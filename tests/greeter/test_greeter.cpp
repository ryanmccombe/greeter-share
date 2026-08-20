#include <gtest/gtest.h>
#include <greeter/Greeter.h>
#include <tuple>

class GreeterNameTest :
  public testing::TestWithParam<
    std::tuple<std::string, std::string>
  > {};

TEST_P(GreeterNameTest, GreetsCorrectlyForName) {
  auto [name, expected_greeting] = GetParam();
  Greeter greeter = name.empty() ? Greeter() : Greeter(name);
  EXPECT_EQ(greeter.greet(), expected_greeting);
}

INSTANTIATE_TEST_SUITE_P(
  NamedGreetings,
  GreeterNameTest,
  testing::Values(
    std::make_tuple("", "Hello, User!"),
    std::make_tuple("John", "Hello, John!"),
    std::make_tuple("Jane", "Hello, Jane!"),
    std::make_tuple("Bob", "")
  )
);