#include <greeter/IDateProvider.h>
#include <chrono>

class ChronoDateProvider : public IDateProvider {
public:
  int getDayOfWeek() const override {
    using namespace std::chrono;
    const auto now{system_clock::now()};
    const weekday wd{floor<days>(now)};
    
    // C++ weekday is 0-6 for Sun-Sat
    return wd.c_encoding();
  }
};

std::unique_ptr<IDateProvider> createDateProvider() {
  return std::make_unique<ChronoDateProvider>();
}