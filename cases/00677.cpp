// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: isUsed
// EXPECT-CRASH-ASSERT: VarDecl
// EXPECT-CRASH-ASSERT: isNonOdrUse
// EXPECT-CRASH-ASSERT: getLocation
// EXPECT-CRASH-ASSERT: marking

struct S {
  float a;
};
#pragma omp declare reduction(+ : S : omp_out.a += omp_in.a)
float b;

void foo() {
  float sum = 0.0;
  S s[42];
  float &c = b;

#pragma omp simd reduction(+ : sum, s[ : 42], c)
  for (int i = 0; i < 42; i++)
    ;
}
