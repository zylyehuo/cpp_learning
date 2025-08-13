#include <iostream>
#include <vector>

int main()
{
	std :: vector<int> x{1, 2, 3};
	auto b = x.rbegin();
	auto e = x.rend();  // b和e构造了一个前闭后开的区间
	for (auto ptr = b; ptr < e; ++ptr)
	{
		std :: cout << *ptr << std :: endl;
	}
}
