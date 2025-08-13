#include <iostream>
#include <fstream>
#include <string>
int main()
{
	// 以"附加"写的方式打开文件
	std :: ofstream outFile("my_file", std :: ios_base :: out | std :: ios_base :: app);
	outFile << "China\n";	
}
