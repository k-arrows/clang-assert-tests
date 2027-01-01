// RUN: clang++ --analyze -Xanalyzer -analyzer-output=text %s
// EXPECT-PASS

using nullptr_t = decltype(nullptr);

void foo(nullptr_t, ...);
void bar() {
  extern int i;
  foo(__builtin_bit_cast(nullptr_t, static_cast<void *>(&i)));
}
