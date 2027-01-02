// RUN: clang++ -c -x c -fopenmp %s
// EXPECT-CRASH-ASSERT: PerformImplicitConversion
// EXPECT-CRASH-ASSERT: Diagnosed
// EXPECT-CRASH-ASSERT: conversion

void foo(int i) {
  char q[42];
#pragma omp atomic
  i += q;
}
