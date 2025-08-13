#include <iostream>
#include <type_traits>

int main()
{
//	int x2[3][4];
//    std::cout << sizeof(x2[0]) << std::endl;
//    std::cout << sizeof(int) << std::endl;
//    std::cout << std :: is_same_v<decltype(x2[0]), int(&)[4]> << std::endl;
    
//	int x2[3][4] = {1, 2, 3, 4, 5};
//	for (auto& p : x2)
//	{
//		for (auto q : p)
//		{
//			std::cout << q << '\n';
//		}
//	}
//	int x2[3][4] = {1, 2, 3, 4, 5};
//	size_t index0 = 0;
//	while (index0 < std :: size(x2))
//	{
//		size_t index1 = 0;
//		while (index1 < std :: size(x2[index0]))
//		{
//			std::cout << x2[index0][index1] << '\n';
//			index1 = index1 + 1;
//		}
//		index0 = index0 + 1;
//	}
	
	 int x2[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
	 auto ptr = std :: begin(x2);
	 while (ptr != std :: end(x2))
	 {
		 auto ptr2 = std :: begin(*ptr);
		 while (ptr2 != std :: end(*ptr))
		 {
			 std::cout << *ptr2 << std :: endl;
			 ptr2 = ptr2 + 1;
		 }
		 ptr = ptr + 1;
	 }
	
}
