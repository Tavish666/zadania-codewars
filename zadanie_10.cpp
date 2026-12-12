// https://www.codewars.com/kata/5601409514fc93442500010b
#include <vector>

bool betterThanAverage(std::vector<int> arr, int p) {
  int sum =0;
  for(auto i:arr)
    sum+=i;
  
  int avg = sum/arr.size();
  
  return p > avg ? true:false;
}
