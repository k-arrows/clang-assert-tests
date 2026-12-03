// RUN: clang++ -c %s
// EXPECT-FAIL

struct S {
  S(const char *name) : name(name) {};
  ~S() {};
  const char *name;
};

struct SS {};

void foo() {
  SS s{({ for (;;) {} S; }), S("bar")};
}
