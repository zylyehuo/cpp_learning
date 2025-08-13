#include <iostream>
#include <string>

int main()
{
//	std :: string x = "Hello world";
//	std :: cout << x.size() << std :: endl;
//	std :: cout << x.empty() << std :: endl;
	
//	std :: string x = "Hello world";
//	std :: string y("Hello");
//	std :: cout << (y == x) << std :: endl;
//	std :: cout << (y > x) << std :: endl;
//	std :: cout << (y < x) << std :: endl;
	
//	std :: string x = "Hello world";
//	std :: string y("Hello");
//	std :: cout << y << std :: endl;
//	y = y + ' ' + "New String";
//	std :: cout << y << std :: endl;
//	y = y + ' ' + x;
//	std :: cout << y << std :: endl;

//	std :: string y("Hello");
//	std :: cout << y[3] << std :: endl;
	
	std :: string y("Hello");
	 y = y + " world";
	auto ptr = y.c_str();  // ptr是一个char*类型的指针，指向一个字符串，这个字符串的内容是Hello
	std :: cout << ptr << std :: endl;
	
	
	
	
}
