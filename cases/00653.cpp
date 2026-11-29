// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: data
// EXPECT-CRASH-ASSERT: DD
// EXPECT-CRASH-ASSERT: queried

struct B {
  struct A (&a)[1];
};
B b = {{A()}};
