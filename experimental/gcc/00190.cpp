// RUN: clang++ -c %s
// EXPECT-FAIL

#include <coroutine>

struct S {
  struct promise_type {
    std::suspend_always initial_suspend() const noexcept { return {}; }
    std::suspend_never final_suspend() const noexcept { return {}; }
    void return_void(int index) const noexcept {}
    void unhandled_exception() const noexcept {}
  };
};

S s() { co_return; }
