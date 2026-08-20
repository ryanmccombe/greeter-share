#include <greeter/Greeter.h>

Greeter::Greeter(std::string name)
  : name_(std::move(name)) {}

namespace {
bool should_ignore(const std::string& Name) {
  return Name == "Bob";
}
}

std::string Greeter::greet() const {
  if (should_ignore(name_)) return "";
  return "Hello, " + name_ + "!";
}