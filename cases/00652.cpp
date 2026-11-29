// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: getString
// EXPECT-CRASH-ASSERT: isUnevaluated
// EXPECT-CRASH-ASSERT: getCharByteWidth
// EXPECT-CRASH-ASSERT: function

__attribute__((format_matches(printf, 1, L""))) void foo(const char *fmt) {}
