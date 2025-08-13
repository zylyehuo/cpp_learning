#include <iostream>
int x = 1;
namespace ABC
{
  int x = 2;
}
//void fun(void* par, int t)
//{
//	if (t == 1)
//	{
//		int* ptr = static_cast<int*>(par);
//	}
//	else if (t == 2)
//	{
//		int* ptr = static_cast<double*>(par);
//	}
//}

//struct Str
//{
//  int x;
//};

int main()
{
//	int x = 3;
//	int y = x;
//	
//	3 + 0.5;
//	static_cast<double>(3) + 0.5;
	
//	int x = 3;
//	int y = 4;
//	std :: cout << (x / y) << std :: endl;
//	std :: cout << (x / static_cast<double>(y) ) << std :: endl;
		
//	const int* ptr;
//	const_cast<int*>(ptr);
	
//	int x = 3;
//	const int& ref = x;
//	int& ref2 = const_cast<int&>(ref);
//	ref2 = 4;
//	std :: cout << x << std :: endl;
	
//	int x = 3;
//	int* ptr = &x;
//	double* ptr2 = reinterpret_cast<double*>(ptr);  // 把int类型x对应的内存空间强行解释成一个double
//	std :: cout << *ptr << std :: endl;
//	std :: cout << *ptr2 << std :: endl;  // 把int类型强行解释成一个double，值就会发生改变（int和double所占的字节数不同）

//	(double)3;
	
//	int a[3] = {1, 2, 3};
//	int* ptr = a;
//	ptr = ptr + 1;
//	std :: cout << ptr << std :: endl;
//	std :: cout << *ptr << std :: endl;
//	ptr = ptr - 1;
//	std :: cout << ptr << std :: endl;
//	std :: cout << *ptr << std :: endl;
//	std :: cout << std :: cend(a) - std :: cbegin(a) << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	const auto& x = +a;  // int *const & x = +a;
	
//	int a = 4;
//	int b = 5;
//	auto res = (a <=> b);
//	if (res > 0)
//	{
//	}
//	else if (res < 0)
//	{
//	}
//	else
//{
//}
	
//	signed char x = 3;  // 3<->00000011  
//	std :: cout << ~x << std :: endl;  // ~按位取反，11111100  <-> 对应二进制的补码形式就是 -4
														   // 补码概念参考：https://blog.csdn.net/u011429167/article/details/129264625
	
//	signed char x = 3;   // 0000 0101
//	std :: cout <<  (x << 1) << std :: endl;  // 0000 1010
	
//	Str a;
//	a.x;
//
//	Str* ptr = &a;
//	ptr -> x;  // (*ptr).x;
	
//	std :: cout << (true ? 3 : 5) << std :: endl;
//	
//	
//	int score = 100;
//	int res = (score > 0) ? 1 :(score == 0) ? 0 : -1;
//	std :: cout << res << std :: endl;  // 1
	
	
	  int x = 3;
  int y = x;  // 访问的是局部的x
  int z = :: x;  // 访问的是全局的x
  int k = ABC :: x;
  std :: cout << y << std :: endl; 
  std :: cout << z << std :: endl; 
  std :: cout << k << std :: endl; 
	
	
	
	
	
	
	
}
