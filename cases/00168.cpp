// RUN: clang++ -c -x c -std=c2y %s
// EXPECT-FAIL

constexpr double foo = _Generic(__builtin_counted_by_ref(), default: 0);
