#include <iostream>

template <typename... T> class Container;

template <typename T, unsigned id>
struct At;

template <typename TCur, typename... T, unsigned id>
struct At<Container<TCur, T...>, id>
{
  using type = typename At<Container<T...>, id - 1> :: type;
};

template <typename TCur, typename... T>
struct At<Container<TCur, T...>, 0>
{
  using type = TCur;
};

using res = At<Container<double, int, char, bool>, 2> :: type;
// 系统会产生大量实例
// At<Container<double, int, char, bool>, 2>
// At<Container<int, char, bool>, 1>
// At<Container<char, bool>, 0>

using res2 = At<Container<double, int, char, bool>, 3> :: type;
// 系统又会产生大量实例
// At<Container<double, int, char, bool>, 3>
// At<Container<int, char, bool>, 2>
// At<Container<char, bool>, 1>
// At<Container<bool>, 0>

int main()
{
  std :: cout << std :: is_same_v<res, char> << std :: endl;
  std :: cout << std :: is_same_v<res, double> << std :: endl;
  
  std :: cout << std :: is_same_v<res2, bool> << std :: endl;
  std :: cout << std :: is_same_v<res2, int> << std :: endl;
}