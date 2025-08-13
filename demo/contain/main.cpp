#include <iostream>
#include <unordered_set>
struct Str {
    int x;
    //此函数用于unordered_set比较
    // Str元素。
    bool operator==(const Str& t) const
    {
        return (this->x == t.x);
    }
};
class MyHashFunction{
public:
  size_t operator()(const Str& t) const  // 可以使用MyHashFunction缺省构造出一个对象，
                                                                       // 然后使用这个对象()的方式传入一个类型t，从而返回哈希函数
  {
    return t.x;
  }
};
int main()
{
//  MyHashFunction mf;
//  mf(Str{3});  // MyHash(Str{3});
  std :: unordered_set<Str, MyHashFunction> s1;
  s1.insert(Str{3});
  s1.insert(Str{4});
  s1.insert(Str{5});
  s1.insert({Str{13}, Str{14}});
  for (auto p : s1)
  {
    std :: cout << p.x << std :: endl;
  }
}