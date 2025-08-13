#include <iostream>
#include <cstdio>

int main()
{
	int x = 42;
	std::cout<<"Please input a number: \n";
	int y = 0;
	std::cin>>y;
	while(y != x)
	{
		printf("You are wrong!\n");
		std::cout<<"Please input a number: \n";
		std::cin>>y;
	}
	printf("You are right!\n");
}
