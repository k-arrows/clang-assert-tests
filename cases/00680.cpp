// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: InstantiatedLocal
// EXPECT-CRASH-ASSERT: LocalDecls
// EXPECT-CRASH-ASSERT: inner

template <class T> void foo(T &) {
  class A {
    int bar();
  };
  class B : public A {
    friend class C;
  };
  class C : public A {
    static void baz(A &a) { a.C::bar(); }
  };
}

template void foo<int>(int &);
