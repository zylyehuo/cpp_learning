#include <iostream>

consteval int fun(int x)
{
	return x+1;
}

int main()
{
	constexpr int y = 4;
	return fun(y);
}
