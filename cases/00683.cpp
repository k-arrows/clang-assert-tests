// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: ActOnFinishFunctionBody
// EXPECT-CRASH-ASSERT: exprNeedsCleanups
// EXPECT-CRASH-ASSERT: Unaccounted

auto foo(int &&x) -> decltype(x);
template <int> void bar() { asm("" : ""(foo({}))); }
