// RUN: clang++ -c -x c %s
// EXPECT-CRASH-ASSERT: setAddrOfLocalVar
// EXPECT-CRASH-ASSERT: LocalDeclMap.count
// EXPECT-CRASH-ASSERT: already

void foo() {
  int bar[10] = {[0 ... 9] = ({int i; i;})};
}
