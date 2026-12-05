// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: cast
// EXPECT-CRASH-ASSERT: isa
// EXPECT-CRASH-ASSERT: incompatible

uint32_t foo() { return 42; }

#pragma omp declare variant(foo) match(implementation = {vendor(llvm)})
static int bar() { return 0; }

int baz() { return bar(); }
