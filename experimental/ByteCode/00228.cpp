// RUN: clang++ -c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: getOffset
// EXPECT-CRASH-ASSERT: PastEndMark

using C __attribute__((vector_size(8))) = int;
constexpr C c[3] = {{0, 1}, {2, 3}, {4, 5}};
static_assert(c[3][0], "");
