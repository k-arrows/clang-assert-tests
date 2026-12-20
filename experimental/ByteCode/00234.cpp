// RUN: clang++ -c -x c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: deref
// EXPECT-CRASH-ASSERT: isArrayRoot

typedef __SIZE_TYPE__ size_t;
extern void *memchr(const void *, int, size_t);
#define A(expr) ((expr) ? (void)0 : (void)1)
static const char s[1] = "1";

void foo() { A(memchr(&s, 0, sizeof s) == 0); }
