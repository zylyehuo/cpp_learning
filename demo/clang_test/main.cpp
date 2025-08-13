#include <iostream>
#include <type_traits>

using RefInt = int&;
using RefRefInt = RefInt&;

int main()
{
	std::cout<<std :: is_same_v<RefInt, RefRefInt> << std::endl;
	int x = 4;
	int* ptr = &x;
	std::cout<<std::is_same_v<decltype(*ptr), int&> << std::endl;
	
	decltype(auto) y = 3.5 + 15l;
	std::cout<<std::is_same_v<decltype(y), double><<std::endl;
	
	
	
}
