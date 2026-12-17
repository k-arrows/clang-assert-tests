// RUN: clang++ -std=c++20 --analyze -Xanalyzer -analyzer-output=text %s
// EXPECT-PASS

void foo() { const char8_t *bar = __builtin_mangled_name(int); }
