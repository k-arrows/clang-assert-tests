// RUN: clang++ -c -x c %s
// EXPECT-CRASH-ASSERT: VisitCastExpr
// EXPECT-CRASH-ASSERT: TotalSize
// EXPECT-CRASH-ASSERT: mismatch

union U {
  __attribute__((packed)) int x : 2;
};

union U u = (union U)2;
