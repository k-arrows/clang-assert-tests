// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: CGBitFieldInfo
// EXPECT-CRASH-ASSERT: isUInt
// EXPECT-CRASH-ASSERT: bit-field

struct S {
  unsigned i : 0x1E94B;
  unsigned j : 3;
} s;
