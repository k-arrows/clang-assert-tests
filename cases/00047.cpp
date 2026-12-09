// RUN: clang++ -c -x c %s
// EXPECT-FAIL

int foo() { return __builtin_cpu_supports(U"a") ? 0 : 1; }
