// RUN: clang++ -c -std=c++26 %s
// EXPECT-FAIL

void foo() {
  do {
    while (false)
      ;
  } while (1);
  contract_assert(false);
}
