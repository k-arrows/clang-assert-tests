// RUN: clang++ -c -x c %s
// EXPECT-CRASH-ASSERT: createLocal
// EXPECT-CRASH-ASSERT: Result.isAbsent
// EXPECT-CRASH-ASSERT: multiple

void foo() { int bar = (int[2]){[0 ... 1] = (int[]){3}[0]}[0] + 1; }
