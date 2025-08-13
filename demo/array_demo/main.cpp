#include <iostream>
#include <type_traits>
#include <typeinfo>

int main()
{
//	auto b = {1, 3, 4};
//	std :: cout << typeid(b).name() << std :: endl;
//	std::cout<<std::is_same_v<decltype(b), int[3]><<std::endl;
//	
//	char str[] = "Hello"; // char[6]
//	std::cout<<std::is_same_v<decltype(str), char[6]><<std::endl;
//	
//	char str2[] = {'H', 'e', 'l', 'l', 'o'}; // char[5]
//	std::cout<<std::is_same_v<decltype(str2), char[5]><<std::endl;
	
//	for (int i = 0;i<5;++i)
//	{
//
//	    std::cout<<str2[i];
//	}
//	std::cout<<std::endl;
//	
//	const int x = 3;
//	
//	std :: cout << std :: is_same_v<decltype((x)), const int&> << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	std :: cout << std :: is_same_v<decltype((a)), int(&)[3]> << std :: endl;
//	
//	auto b = a;
//	std :: cout << std :: is_same_v<decltype(b), int*> << std :: endl;
//	std :: cout << *b << std :: endl;
//	std :: cout << b << std :: endl;
//	std :: cout << a[0] << std :: endl;
//	std :: cout << &(a[0]) << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	std :: cout << a << ' ' << &(a[0]) << ' ' << std :: begin(a) << std :: endl;  // 取开头第一个元素的地址
//	std :: cout << a << ' ' << &(a[0]) << ' ' << std :: cbegin(a) << std :: endl;  // 取开头第一个元素的地址
//	std :: cout << a + 3 << ' ' << &(a[3]) << ' ' << std :: end(a) << std :: endl;  // 取结尾最后一个元素的地址
//	std :: cout << a + 3 << ' ' << &(a[3]) << ' ' << std :: cend(a) << std :: endl;  // 取结尾最后一个元素的地址
//	
//	auto& b = a;
//	std :: cout <<  std :: begin(b) << std :: endl; 
//	std :: cout <<  std :: end(b) << std :: endl; 

//	int a[3] = {1, 2, 3};
//	auto ptr = a;  // int*
//	auto ptr2 = a + 2;
//	std :: cout <<  *ptr << std :: endl;
//	std :: cout <<  *ptr2 << std :: endl;
//	ptr = ptr - 1;
//	ptr = ptr + 2;
//	std :: cout <<  *ptr << std :: endl;
//	ptr = ptr - 1;
//	std :: cout <<  *ptr << std :: endl;
//	std :: cout <<  (ptr == ptr2) << std :: endl;
//	std :: cout <<  (ptr != ptr2) << std :: endl;
//	std :: cout <<  (ptr > ptr2) << std :: endl;
//	std :: cout <<  (ptr < ptr2) << std :: endl;
//	std :: cout <<  (ptr >= ptr2) << std :: endl;
//	std :: cout <<  (ptr <= ptr2) << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	auto ptr = a;  // int*
//	auto ptr2 = a + 2;
//	std :: cout <<  ptr2 - ptr << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	auto ptr = a;  // int*
//	auto ptr2 = a + 2;
//	std :: cout <<  *ptr << std :: endl;
//	std :: cout <<  *ptr2 << std :: endl;
//	std :: cout <<  *a << std :: endl;
//	std :: cout <<  ptr[2] << std :: endl;

//	int a[3] = {1, 2, 3};
//	std :: cout << sizeof(a) << std :: endl;
//	std :: cout << sizeof(int) << std :: endl;
//	std :: cout << "数组元素的个数为："  << sizeof(a) / sizeof(int) << " 个" << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	std :: cout << "数组元素的个数为："  << std :: size(a) << " 个" << std :: endl;
	
//	int a[3] = {1, 2, 3};
//	std :: cout << "数组元素的个数为："  << std :: end(a) - std :: begin(a) << " 个" << std :: endl;
//	std :: cout << "数组元素的个数为："  << std :: cend(a) - std :: cbegin(a) << " 个" << std :: endl;
	
//	int a[4] = {2, 3, 5, 7};
//	size_t index = 0;
//	while (index < std :: size(a))
//	{
//		std :: cout << a[index] << std :: endl;
//		index = index + 1;
//	}
	
//	int a[4] = {2, 3, 5, 7};
//	auto ptr = std :: cbegin(a);
//	while (ptr != std :: cend(a))
//	{
//		std :: cout << *ptr << std :: endl;
//		ptr = ptr + 1;
//	}
	
	int a[4] = {2, 3, 5, 7};
	for (int x : a)
	{
		std :: cout << x << std :: endl;
	}
	
	
}