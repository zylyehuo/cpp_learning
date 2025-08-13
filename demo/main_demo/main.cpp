#include <iostream>
#include <initializer_list>

//struct Str
//{
//	Str() = default;
//	Str(const Str&)
//	{
//		std :: cout << "Copy constructor is called\n";
//	}
//};

//Str fun()
//{
//	Str x;
//	return x;
//}

//constexpr bool value = true;

//auto fun()
//{
//	if constexpr (value)
//	{
//		return 1;
//	}
//	else
//	{
//		return 3.14;
//	}
//}

//struct Str
//{
//	int x;
//	int y;
//};

//Str fun()
//{
//	return Str{};
//}
[[nodiscard]] int fun (int a, int b)
{
	return a+b;
}

int main()
{
//	auto [v1, v2] = fun();
//	v1;
//	v2;
	
	fun(2, 3);
	
	
}
