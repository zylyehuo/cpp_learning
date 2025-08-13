//#include <iostream>
//#include <sstream>
//int main()
//{
//    std::ostringstream s;
//    std::cout << s.tellp() << '\n';
//    s << 'h';
//    std::cout << s.tellp() << '\n';
//    s << "ello, world ";
//    std::cout << s.tellp() << '\n';
//    s << 3.14 << '\n';
//    std::cout << s.tellp() << '\n' << s.str();
//}

//#include <iostream>
//#include <sstream>
//#include <string>
// 
//int main()
//{
//    std::string str = "Hello, world";
//    std::istringstream in(str);
//    std::string word;
//    in >> word;
//    std::cout << "After reading the word \"" << word
//              << "\" tellg() returns " << in.tellg() << '\n';
//}

#include <iostream>
#include <sstream>
#include <string>
 
int main()
{
    std::cout << "What's your name\n" << std :: flush;
	std :: string name;
	std :: cin >> name;
	std :: cout << name << std :: endl;
}