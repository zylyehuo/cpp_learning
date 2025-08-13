#include <iostream>
#include <type_traits>

using RefInt = int&;
using RefRefInt = RefInt&;

int main()
{
	std::cout<<std :: is_same_v<RefInt, RefRefInt> << std::endl;
}
