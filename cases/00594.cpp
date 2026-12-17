// RUN: clang++ -c -target powerpc64le-linux-gnu %s
// EXPECT-FAIL

__bf16 foo = 3.14;
