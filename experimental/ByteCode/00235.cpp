// RUN: clang++ -c -x c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: toAPSInt
// EXPECT-CRASH-ASSERT: isNumber

struct S {
  _Complex long z;
};

struct S s = {{1, "2"}};
