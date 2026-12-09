// RUN: clang++ -c -std=c++26 %s
// EXPECT-FAIL

namespace std {
template <typename T> struct initializer_list {};
} // namespace std

void foo() {
  for (auto y : {1, 2})
    ;
  template for (auto y : {1, 2});
}
