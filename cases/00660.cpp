// RUN: clang++ -c -fopenmp %s
// EXPECT-FAIL

uint32_t foo() { return 42; }

#pragma omp declare variant(foo) match(implementation = {vendor(llvm)})
static int bar() { return 0; }

int baz() { return bar(); }
