#include <iostream>
struct Str
{
  static Str x;
};
Str Str :: x;  // Str :: x是一个对象，对象的类型是Str，这个对象所处的域也是Str
int main()
{
  Str m_str;
  std :: cout << &(m_str.x) << std :: endl;
}