// RUN: clang++ -c -std=c++23 %s
// EXPECT-CRASH-ASSERT: LambdaExpr
// EXPECT-CRASH-ASSERT: capture_size
// EXPECT-CRASH-ASSERT: Wrong

auto L = [](this auto self, auto... args) {
  [self]<typename... Ts>(Ts... ts) {
    [&]<typename... Us>(Us... us) { self(ts..., us...); }(ts...)
  }(args...);
}(0);
