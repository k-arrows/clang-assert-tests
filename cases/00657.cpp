// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: setInvalidDecl
// EXPECT-CRASH-ASSERT: TagDecl
// EXPECT-CRASH-ASSERT: isCompleteDefinition

template <typename> struct S {
  template <typename U, U> struct R;
};

template <typename T> template <typename U> struct S<T>::R<U, 0> {
  S<int>:
};
