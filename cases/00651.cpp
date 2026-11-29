// RUN: clang++ -c -fms-compatibility %s
// EXPECT-CRASH-ASSERT: dyn_cast
// EXPECT-CRASH-ASSERT: isPresent
// EXPECT-CRASH-ASSERT: non-existent

template <void ()> struct S {};
S() { __super::foo s; };
