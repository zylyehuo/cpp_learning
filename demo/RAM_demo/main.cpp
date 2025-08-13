//#include <iostream>
//#include <memory>
//struct Str
//{
//	std :: weak_ptr<Str> nei;
//	~Str()
//	{
//		std :: cout << "~Str is called\n";
//	}
//};
//int main()
//{
//	std :: shared_ptr<Str> x(new Str);
//	{
//		std :: shared_ptr<Str> y(new Str);
//		x -> nei = y;	
//	}
//	if (auto ptr = x -> nei.lock(); ptr)
//	{
//		std :: cout << "true branch\n";
//	}
//	else
//	{
//		std :: cout << "false branch\n";
//	}
//}

#include <iostream>
#include <memory>
int main()
{
	std :: shared_ptr<int> x(new int(3));
}
