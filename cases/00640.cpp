// RUN: clang++ -c -x c %s
// EXPECT-PASS

int umask(char);

void foo() { umask(0xFFFF); }
