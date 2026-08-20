#include <benchmark/benchmark.h>
#include <greeter/Greeter.h>
#include <string>

static void BM_Greeter_Greet(benchmark::State& state) {
  std::string name(state.range(0), 'x');
  Greeter g(name);

  // NOLINTNEXTLINE(clang-analyzer-deadcode.DeadStores)
  for (auto _ : state) {
    std::string result = g.greet();
    benchmark::DoNotOptimize(result);
  }
}

BENCHMARK(BM_Greeter_Greet)->Range(8, 32768);

BENCHMARK_MAIN();