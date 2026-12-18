// RUN: clang++ -c -std=c++26 %s
// EXPECT-CRASH-ASSERT: add
// EXPECT-CRASH-ASSERT: FirstElemToReplace
// EXPECT-CRASH-ASSERT: AllowOverwrite
// EXPECT-CRASH-ASSERT: unexpectedly

struct S {
  int i;
} s;
struct X : virtual S {};
struct Y : X {
  double d;
};

Y y{};
