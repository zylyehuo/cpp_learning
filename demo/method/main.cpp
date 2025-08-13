#include  <iostream>
#include  <functional>
class Str
{
public:
  int x;
};
int main()
{
  Str obj;
  auto ptr = &Str :: x;
  obj.*ptr = 3;
  std :: cout << obj.*ptr << std :: endl;
  auto x = std :: bind(ptr, obj);
  std :: cout << x() << std :: endl;
}