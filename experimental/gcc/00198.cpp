// RUN: clang++ -c %s
// EXPECT-PASS

static_assert(__reference_constructs_from_temporary(volatile int *&&,
                                                    volatile int[10]),
              "");
