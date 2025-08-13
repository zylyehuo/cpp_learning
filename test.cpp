#include <iostream>
#include <vector>
// 第一次优化
int main()
{
  constexpr size_t buffer_count = 1000;  // 但是改为1001后会出错，出现内存访问越界
  std :: vector<size_t> buffer(buffer_count);
  for (size_t i = 0; i < buffer_count; ++i)
  {
    buffer[i] = i;
  }
  size_t max_value = buffer[0];
  for (size_t i = 0; i < buffer_count; i += 8)
  {
    max_value = (max_value > buffer[i]) ? max_value : buffer[i];
    max_value = (max_value > buffer[i+1]) ? max_value : buffer[i+1];
    max_value = (max_value > buffer[i+2]) ? max_value : buffer[i+2];
    max_value = (max_value > buffer[i+3]) ? max_value : buffer[i+3];
    max_value = (max_value > buffer[i+4]) ? max_value : buffer[i+4];
    max_value = (max_value > buffer[i+5]) ? max_value : buffer[i+5];
    max_value = (max_value > buffer[i+6]) ? max_value : buffer[i+6];
    max_value = (max_value > buffer[i+7]) ? max_value : buffer[i+7];
  }
  std :: cout << max_value << std :: endl;	
}
