// RUN: clang++ -c -x c %s
// EXPECT-FAIL

typedef int v8i __attribute__((ext_vector_type(8)));
typedef _Bool v8b __attribute__((ext_vector_type(8)));

void foo(v8b mask, v8i idx, const int *ptr) {
  __builtin_masked_gather(mask, idx, (int **)ptr);
}
