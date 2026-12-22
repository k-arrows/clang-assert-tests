// RUN: clang++ -c -std=c++2c %s
// EXPECT-CRASH-ASSERT: cast
// EXPECT-CRASH-ASSERT: isa
// EXPECT-CRASH-ASSERT: incompatible

_Complex double *d = new _Complex double[]{
#embed __FILE__
};
