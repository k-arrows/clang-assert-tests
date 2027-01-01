// RUN: clang++ -c %s
// EXPECT-FAIL

struct S1;
struct S2 {
  S1 s1;
};

int foo(const char *, ...);
void bar(S2 s2) { __builtin_dump_struct(&s2, foo); }
