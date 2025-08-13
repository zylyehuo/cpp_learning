#include <iostream>
#include <concepts>
#include <type_traits>

int main()
{
    std::integral auto z = 3;
    std::cout<<std::is_same_v<decltype(z), int> << std::endl;
}