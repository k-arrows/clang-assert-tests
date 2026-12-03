// RUN: clang++ -c -fsycl %s
// EXPECT-FAIL

template <int> struct S;

[[clang::sycl_kernel_entry_point(S<1>)]]
void foo(S<1> s) {}
