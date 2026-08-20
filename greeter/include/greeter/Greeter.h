#pragma once
#include <string>

class Greeter {
public:
  Greeter() = default;
  explicit Greeter(std::string name);
  std::string greet() const;

private:
  std::string name_{"User"};
};