// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: cast
// EXPECT-CRASH-ASSERT: isa
// EXPECT-CRASH-ASSERT: incompatible

template <class T> T foo() {
  struct S {
    bool operator==(S const &) const;
  };
  bool S::operator==(S const &) const;
}

void bar() { foo<int>(); }
