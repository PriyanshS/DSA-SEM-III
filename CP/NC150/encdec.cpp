#include <bits/stdc++.h>
using namespace std;
class Solution1 {
public:
  string encode(vector<string> &strs) {
    string enc;
    for (auto &s : strs) {
      string encoded_string;
      for (char c : s) {
        c = c + 3;
        encoded_string = encoded_string + c;
      }
      encoded_string = encoded_string + '_';
      enc = enc + encoded_string;
    }
    cout << enc << "\n";
    return enc;
  }

  vector<string> decode(string enc) {
    vector<string> decoded_strs;
    string current_s;
    for (char c : enc) {
      if (c == '_') {
        decoded_strs.push_back(current_s);
        current_s.clear();
        continue;
      }
      c = c - 3;
      current_s = current_s + c;
    }
    return decoded_strs;
  }
};
class Solution {
public:
  string encode(vector<string> &strs) {
    string res;
    for (const string &s : strs) {
      res += to_string(s.size()) + "#" + s;
    }
    return res;
  }
  vector<string> decode(string s) {
    vector<string> res;
    int i = 0;
    while (i < s.size()) {
      int j = i;
      while (s[j] != '#') {
        j++;
      }
      int length = stoi(s.substr(i, j - 1));
      i = j + 1;
      j = i + length;
      res.push_back(s.substr(i, length));
      i = j;
    }
    return res;
  }
};

int main() {
  Solution solution;
  vector<string> strs = {"/"};
  string encoded_string = solution.encode(strs);
  // Machine 1 ---encoded_string---> Machine 2
  vector<string> decoded_str = solution.decode(encoded_string);
  for (const string &word : decoded_str) {
    cout << word << "\n";
  }
  return 0;
}
