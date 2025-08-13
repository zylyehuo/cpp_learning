#include <bits/stdc++.h>

int main()
{
	// 第四次优化
constexpr size_t buffer_count = 1000;
std :: vector<size_t> buffer(buffer_count);
for (size_t i = 0; i < buffer_count; ++i)
{
  buffer[i] = i;
}
size_t max_value = buffer[0];
auto ptr = buffer.begin();
switch (buffer_count % 8)  // 数组个数不能为零
{
case 0 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];  // 重点
case 7 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
case 6 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
case 5 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
case 4 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
case 3 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
case 2 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr; [[fallthrough]];
case 1 : max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
}
for (size_t i = 0; i < (buffer_count - 1) / 8; ++i)
{
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
  max_value = (max_value > *ptr) ? max_value : *ptr; ++ptr;
}
std :: cout << max_value << std :: endl;	
}