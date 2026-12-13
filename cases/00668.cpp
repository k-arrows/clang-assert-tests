// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: data
// EXPECT-CRASH-ASSERT: DD
// EXPECT-CRASH-ASSERT: queried

struct S1;
struct S2 {
  S1 s1;
};

int foo(const char *, ...);
void bar(S2 s2) { __builtin_dump_struct(&s2, foo); }
