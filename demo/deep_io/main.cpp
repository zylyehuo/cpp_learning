#include <iostream>
#include <iomanip>
#include <string>
int main()
{
	char x[5];  // 类比C语言的字符串
	// std :: cin >> x;
	std :: cin >> std :: setw(5) >> x;  // 避免内存越界
	std :: cout << x << std :: endl;
}
