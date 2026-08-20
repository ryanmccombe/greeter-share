#pragma once
#include <memory>

// Abstract interface for a date provider
class IDateProvider {
public:
  virtual ~IDateProvider() = default;
  virtual int getDayOfWeek() const = 0; // 0=Sun, 1=Mon, ...
};

// Factory function to create the real provider
std::unique_ptr<IDateProvider> createDateProvider();