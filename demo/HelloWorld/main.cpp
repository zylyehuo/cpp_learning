#include <iostream>

void fun(const char* pInfo, int pValue)
{
	std :: cout << pInfo << std :: endl;
	return;
}

int main(void)
{
	fun("Hello World!",0);
	fun("Hello China!",1);
}