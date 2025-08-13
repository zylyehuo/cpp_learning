#include <iostream>
#include <vector>
#include <ranges>
bool isEven(int i)
{
  return i % 2 == 0;
}
int Square(int i)
{
  return i * i;
}
int main()
{
  std :: vector<int> v{1, 2, 3, 4, 5};
  auto x = std :: views :: filter(isEven) | std :: views :: transform(Square);
  for (auto val : v | x)
  {
    std :: cout << val << ' ';
  }
  std :: cout << std :: endl;
}