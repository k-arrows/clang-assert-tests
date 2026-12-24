// RUN: clang++ -c -std=c++03 -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: deref
// EXPECT-CRASH-ASSERT: isDereferencable

template <typename T> const int &foo = 42;
const int &bar = foo<void>;
