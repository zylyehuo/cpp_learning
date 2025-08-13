#include <iostream>
#include <vector>

int main()
{
//	std :: vector<int> x1(3, 1);
//	std :: cout << x1.size() << std :: endl;
//	std :: cout << x1.empty() << std :: endl;
	
//	x1.push_back(2);
//	std :: cout << x1.size() << std :: endl;
//	std :: cout << x1.empty() << std :: endl;
	
//	x1.pop_back();
//	std :: cout << x1.size() << std :: endl;
//	std :: vector<int> x1 = {1, 2, 3};
//	std :: vector<int> x2 = {1, 3, 2};
//	std :: cout << (x1 == x2) << std :: endl;
//	std :: cout << (x1 > x2) << std :: endl;
//	std :: cout << (x1 < x2) << std :: endl;

//	std :: vector<int> x1 = {1, 2, 3};
//	std :: cout << x1[2] << std :: endl;
//	std :: cout << x1.at(2) << std :: endl;

//	std :: vector<int> x1 = {1, 2, 3};
//	auto b = std :: begin(x1);
//	auto e = std :: end(x1);
//	auto bb =  x1.begin();
//	auto ee = x1.end();
//	while (bb != ee)
//	{
//		std :: cout << *bb << std :: endl;
//		bb = bb + 1;
//	}
	
//	std :: vector<int> x1 = {1, 2, 3};
//	for (auto val : x1)
//	{
//		std :: cout << val << std :: endl;
//	}
	
//	std :: vector<std :: vector<int>> x;
//	x.push_back(std :: vector<int>());
//	x[0].push_back(1);
//	std :: cout << x[0][0] << std :: endl;
	
	std :: vector<int> x;
	std :: cout << x.size() << std :: endl;
	std :: vector<int>* ptr = &x;
	std :: cout << (*ptr).size() << std :: endl;
	std :: cout << ptr -> size() << std :: endl;
	
	
	
}
