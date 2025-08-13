#include <iostream>
#include <algorithm>
#include <map>
#include <ranges>
int main()
{
  std :: map<int, int> m{{2, 3}};
  auto iter = std :: ranges :: find(m, 3, &std :: pair<const int, int> :: second);  // 使用类的成员指针：&std :: pair<const int, int> :: second
  std :: cout << iter -> first << ' ' << iter -> second << std :: endl;
}
