#include <iostream>
struct Base
{
  void fun()
  {
  }
};
struct Derive
{
  int x;  // 占4个字节
  [[no_unique_address]] Base b;  // 只是想要调用b当中的一些成员，但是不显式为这个b分配空间去保存，
                                                          // Derive与Base之间没有关系
};
int main()
{
  std :: cout << sizeof(Base) << std :: endl;  // 1
  std :: cout << sizeof(Derive) << std :: endl;  // 4
}