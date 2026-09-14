#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
  vector<int> dailyTemperatures(vector<int> &temperatures) {
    vector<int> res(temperatures.size(), 0);
    stack<pair<int, int>> stack;
    for (int i = 0; i < temperatures.size(); i++) {
      int t = temperatures[i];
      while (!stack.empty() && t > stack.top().first) {
        auto pair = stack.top();
        stack.pop();
        res[pair.second] = i - pair.second;
      }
      stack.push({t, i});
    }
    return res;
  }
};
int main() {
  Solution s1;
  vector<int> temp = {12, 45, 65, 32, 23};
  vector<int> result;
  result = s1.dailyTemperatures(temp);
  for (int i = 0; i < result.size(); i++) {
    cout << result[i];
  }
  return 0;
}
