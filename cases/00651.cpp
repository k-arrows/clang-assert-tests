// RUN: clang++ -c -fms-compatibility %s
// EXPECT-CRASH-NOASSERT

template <void ()> struct S {};
S() { __super::foo s; };
