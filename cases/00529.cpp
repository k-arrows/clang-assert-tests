// RUN: clang++ -c %s
// EXPECT-FAIL

typedef __attribute__((ext_vector_type(4))) float float4;

float4 foo[2] = {
    {1, 2},
};

static_assert(foo[2][0], "");
