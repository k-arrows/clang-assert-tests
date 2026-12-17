// RUN: clang++ -c -x c -O1 %s
// EXPECT-PASS

int foo(int *i) { return 1; };
void bar(char *c[foo((int[]){})]) {}
