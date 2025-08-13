#include <iostream>
#include <cstring>

int main()
{
    char str[] = "Hello";
	auto ptr = str;
	std :: cout << strlen(str) << std :: endl;
	std :: cout << strlen(ptr) << std :: endl;
	
}
