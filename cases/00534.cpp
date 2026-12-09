// RUN: clang++ -c -fms-compatibility %s
// EXPECT-FAIL

auto l = [](auto a) { return 42; };
using L = decltype(l);

auto L::operator()() const { return {"<="}; }
