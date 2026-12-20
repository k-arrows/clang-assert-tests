// RUN: clang++ -c %s
// EXPECT-CRASH-ASSERT: insert
// EXPECT-CRASH-ASSERT: hashKey
// EXPECT-CRASH-ASSERT: lookup

template <typename...> struct TL;
template <typename T, int N> struct R : R<typename R<T, N - 1>::type, 1> {};
template <typename... T> struct R<TL<T...>, 1> {
  typedef TL<T..., T...> type;
};
using I = R<TL<int>, 17>::type;
