#include <iostream>
#include <compare>
struct Str
{
  Str(int p)
    : val(p)
  {}
  auto operator<=>(int x)
  {
    return val <=> x;
  }
private:
  int val;
};
int main()
{
  Str obj(100);
  std :: cout << (100 < obj) << std :: endl;
}