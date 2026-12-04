// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: ActOnTagTemplateIdType
// EXPECT-CRASH-ASSERT: identifier

template <typename... T> struct S {
  using foo = struct {
    template <typename T> using Bar = S<T>::foo;
    baz() {
      struct Bar<int>
