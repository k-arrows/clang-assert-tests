// RUN: clang++ -c -fms-compatibility %s
// EXPECT-CRASH-ASSERT: ClassifyOverloadCandidate
// EXPECT-CRASH-ASSERT: CXXConversionDecl
// EXPECT-CRASH-ASSERT: expected

auto L = []() { return 42; };

int foo() { return decltype(L)::__invoke(0); }
