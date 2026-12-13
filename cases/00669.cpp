// RUN: clang++ --analyze %s
// EXPECT-CRASH-ASSERT: getCommonPtr
// EXPECT-CRASH-ASSERT: isNull
// EXPECT-CRASH-ASSERT: Cannot

using nullptr_t = decltype(nullptr);

void foo(nullptr_t, ...);
void bar() {
  extern int i;
  foo(__builtin_bit_cast(nullptr_t, static_cast<void *>(&i)));
}
