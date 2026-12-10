// RUN: clang++ -c -std=c++2b %s
// EXPECT-CRASH-ASSERT: HandleSelectModifier
// EXPECT-CRASH-ASSERT: ArgumentEnd
// EXPECT-CRASH-ASSERT: Value
// EXPECT-CRASH-ASSERT: larger

#include <array>

struct Node {
  Node *next;
  constexpr int depth(this Node &self) { return self.next->depth(); }
};

template <std::size_t N> constexpr auto make_nodes() {
  std::array<Node, N> nodes;
  for (std::size_t i = 0; i < N; i++)
    nodes[i].next = &nodes[i];
  return nodes;
}

template <std::size_t N> constexpr auto compute() {
  auto nodes = make_nodes<N>();
  int sum = 0;
  for (std::size_t i = 0; i < N; i++)
    sum += nodes[i].depth();
  return sum;
}

constexpr int sum = compute<2>();
