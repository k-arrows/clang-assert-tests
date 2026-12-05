// RUN: clang++ -c -fms-compatibility %s
// EXPECT-CRASH-ASSERT: cast
// EXPECT-CRASH-ASSERT: isa
// EXPECT-CRASH-ASSERT: incompatible

struct S {};
~S() { static_assert(__FUNCDNAME__, ""); }
