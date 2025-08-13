#include <iostream>

extern int g_x;

int main()
{
	int x{5};
	float y(1.3);
	std::cout<<g_x<<std::endl;
	std::cout<<x<<std::endl;
	std::cout<<y<<std::endl;
}
