// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: init
// EXPECT-CRASH-ASSERT: getNumParams
// EXPECT-CRASH-ASSERT: getParamType
// EXPECT-CRASH-ASSERT: signature

void foo() {
#pragma omp masked filter((char)1)
  ;
}
