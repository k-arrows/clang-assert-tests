// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: addHiddenDecl
// EXPECT-CRASH-ASSERT: getLexicalDeclContext
// EXPECT-CRASH-ASSERT: inserted

extern "C" void operator int() {
#pragma omp parallel for
  for (int i = 0; i < 2; i++)
    ;
}
