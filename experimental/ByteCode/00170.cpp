// RUN: clang++ -c -fexperimental-new-constant-interpreter %s
// EXPECT-FAIL

struct A {
} a;

struct S {
  A b = true ? a : (false ? a : c = 0;);
} s;
