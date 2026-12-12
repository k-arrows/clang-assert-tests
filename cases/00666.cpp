// RUN: clang++ -std=c++20 --analyze %s
// EXPECT-CRASH-ASSERT: getConstantVal
// EXPECT-CRASH-ASSERT: getAPValue
// EXPECT-CRASH-ASSERT: supported

void foo() { const char8_t *bar = __builtin_mangled_name(int); }
