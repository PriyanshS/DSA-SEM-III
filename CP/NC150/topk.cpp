#include <bits/stdc++.h>
using namespace std;
vector<int> topKFrequent(vector<int> &nums, int k) {
  // declared a map, which stores the frequency of each number
  unordered_map<int, int> count;
  vector<vector<int>> freq(nums.size() + 1);
  for (int n : nums) {
    count[n]++;
  }
  // the index of vector freq is the count of numbers, and numbers are the key
  for (const auto &entry : count) {
    freq[entry.second].push_back(entry.first);
  }
  // now we declare a vector to store the result- most freq in descending order.
  // since we already stored at fixed index, according to the real count, the
  // largest index naturally points to most freq element. so we just need to
  // access the number stored at those indexes. we check the size of vector at
  // each iteration to see if we have fulfilled the demanded k.
  vector<int> res;
  for (int i = freq.size() - 1; i > 0; --i) {
    // since freq is a vector, we need this loop
    for (int n : freq[i]) {
      res.push_back(n);
      if (res.size() == k) {
        return res;
      }
    }
  }
  return res;
}
int main() {
  vector<int> num = {13, 45, 34, 45, 65, 65, 78, 9, 0, 54};
  int target = 4;
  vector<int> result;
  result = topKFrequent(num, target);
  for (const auto &nume : result) {
    cout << nume << ",";
  }
  return 0;
}
