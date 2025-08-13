#include <iostream>
#include <vector>
#include <string>
int main()
{
//	int x = 3;
//	if (x) goto label;
//	x = x + 1;
//label:
//	return 0;
	
//	int x = 3;
//	if (x > 2)
//	{
//		std :: cout << "x > 2" << std :: endl;
//	}
//	else
//	{
//		std :: cout << "x <= 2" << std :: endl;
//	}
	
//	int x = 3;	
//	if (int y = x * 3; y > 100)
//	{
//		std :: cout << y << '\n';
//	}
//	else
//	{
//		std :: cout << -y << '\n';
//	}
//	int y = 3;
//	std :: cout << y << '\n';

//	int x;
//	switch (std :: cin >> x; x)
//	{
//	case 3:	std :: vector<int> arr{1, 2, 3, 4, 5};
//	for (int v : arr)
//		std :: cout << v << '\n';
//			std :: cout << "Hello\n";
//			[[fallthrough]];
//	case 4:
//	{
//		int y = 4;
//		std :: cout << "World\n";
//		break;
//	}
//	default:
//			std :: cout << "China\n";
//			break;
//	}
	
//	int x = 0;
//	while (x <= 3)
//	{
//		std :: cout << x << std :: endl;
//		x = x + 1;
//	}
//	int x = 0;
//	do
//	{
//		std :: cout << x << std :: endl;
//		x = x + 1;
//	}while (x <= 3);
	
//	for (int x = 0; x < 5; ++x)
//	{
//		std :: cout << x << std :: endl;
//	}
	
//	std :: vector<int> arr{1, 2, 3, 4, 5};
//	for (int v : arr)
//		std :: cout << v << '\n';
	
//	std :: vector<std :: string> arr{"h", "e", "l", "l", "o"};
//	for (std :: string v : arr)
//		std :: cout << v << '\n';
	
//	std :: vector<int> arr{1, 2, 3};
//	for (auto& v : arr)
//		v = v + 1;
//	for (auto v : arr)
//	{
//		std :: cout << v << std :: endl;
//	}
	
//	std :: vector<bool> arr{true, false, true};
//	for (auto&& v : arr)
//		v = false;
//	for (auto v : arr)
//	{
//		std :: cout << v << std :: endl;
//	}
	
//	constexpr size_t buffer_count = 1000;
//	std :: vector<size_t> buffer(buffer_count);
//	for (size_t i = 0; i < buffer_count; ++i)
//	{
//		buffer[i] = i;
//	}
//	size_t max_value = buffer[0];
//	for (size_t i = 0; i < buffer_count; ++i)  // 比较耗费资源
//	{
//		max_value = (max_value > buffer[i]) ? max_value : buffer[i];
//	}
//	std :: cout << max_value << std :: endl;
	
//	constexpr size_t buffer_count = 1000;
//	std :: vector<size_t> buffer(buffer_count);
//	for (size_t i = 0; i < buffer_count; ++i)
//	{
//		buffer[i] = i;
//	}
//	size_t max_value = buffer[0];
//	for (size_t i = 0; i + 8 < buffer_count; i += 8)
//	{
//		max_value = (max_value > buffer[i]) ? max_value : buffer[i];
//		max_value = (max_value > buffer[i+1]) ? max_value : buffer[i+1];
//		max_value = (max_value > buffer[i+2]) ? max_value : buffer[i+2];
//		max_value = (max_value > buffer[i+3]) ? max_value : buffer[i+3];
//		max_value = (max_value > buffer[i+4]) ? max_value : buffer[i+4];
//		max_value = (max_value > buffer[i+5]) ? max_value : buffer[i+5];
//		max_value = (max_value > buffer[i+6]) ? max_value : buffer[i+6];
//		max_value = (max_value > buffer[i+7]) ? max_value : buffer[i+7];
//	}
//	for (size_t i = buffer_count / 8 * 8;  i < buffer_count; ++i)
//	{
//		max_value = (max_value > buffer[i]) ? max_value : buffer[i];
//	}
//	std :: cout << max_value << std :: endl;	
	
	
	
//	constexpr size_t buffer_count = 1001;
//	std :: vector<size_t> buffer(buffer_count);
//	for (size_t i = 0; i < buffer_count; ++i)
//	{
//		buffer[i] = i;
//	}
//	size_t max_value = buffer[0];
//	auto ptr = buffer.begin();
//	for (size_t i = 0; i + 8 < buffer_count; i += 8)
//	{
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//	}
//	switch (buffer_count % 8)
//	{
//		case 7 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 6 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 5 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 4 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 3 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 2 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 1 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//	}
//	std :: cout << max_value << std :: endl;	

//	constexpr size_t buffer_count = 1001;
//	std :: vector<size_t> buffer(buffer_count);
//	for (size_t i = 0; i < buffer_count; ++i)
//	{
//		buffer[i] = i;
//	}
//	size_t max_value = buffer[0];
//	auto ptr = buffer.begin();
//	switch (buffer_count % 8)  // 数组个数不能为零
//	{
//		case 0 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];  // 重点
//		case 7 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 6 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 5 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 4 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 3 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 2 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
//		case 1 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//	}
//	for (size_t i = 0; i < (buffer_count - 1) / 8; ++i)
//	{
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//		max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
//	}
//	std :: cout << max_value << std :: endl;	

	constexpr size_t buffer_count = 1001;
	std :: vector<size_t> buffer(buffer_count);
	for (size_t i = 0; i < buffer_count; ++i)
	{
		buffer[i] = i;
	}
	size_t max_value = buffer[0];
	auto ptr = buffer.begin();
	size_t i = 0;
	// 达夫设备 switch语句里面套循环
	switch (buffer_count % 8)  // 数组个数不能为零
		for (; i < ((buffer_count - 1)  +  8) / 8; ++i)
		{  [[fallthrough]];
			case 0 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];  // 重点
			case 7 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
			case 6 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
			case 5 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
			case 4 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
			case 3 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
			case 2 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
			case 1 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
		}
	std :: cout << max_value << std :: endl;	

}
