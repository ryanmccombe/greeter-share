#include <app/run.h>
#include <greeter/Greeter.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

int run_app(int argc, char* argv[]) {
  auto file_logger{
    spdlog::basic_logger_mt("app_logger", "app_log.txt")
  };
  spdlog::set_default_logger(file_logger);

  Greeter my_greeter;
  spdlog::info(my_greeter.greet());

  spdlog::shutdown();
  return 0;
}