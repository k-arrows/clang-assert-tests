// RUN: clang++ -c -x c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: getCommonPtr
// EXPECT-CRASH-ASSERT: isNull
// EXPECT-CRASH-ASSERT: Cannot

typedef const struct T *TT;
static TT _Atomic x = 42;
