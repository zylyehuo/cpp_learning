#include <iostream>
#include <functional>
int main()
{
  auto factorial = [](int n)
  {
    auto f_impl = [](int n, const auto impl) -> int
    {
      return n > 1 ? n * impl(n - 1, impl) : 1;
    };
    return f_impl(n, f_impl);
  };
  std :: cout << factorial(5) << std :: endl;
}