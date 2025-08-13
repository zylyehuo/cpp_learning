#include <iostream>
#include <algorithm>
#include <vector>
#include <functional>
bool MyPredict(int val1, int val2)
{
  std :: cout << "第一个参数：" << val1 << '\n';
  std :: cout << "第二个参数：" << val2 << '\n';
  return val1 > val2;
}
int main()
{
  using namespace std :: placeholders;
  auto y = std :: bind_front(MyPredict, 3);
  std :: cout << y(2) << '\n';
}