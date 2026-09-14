#include <bits/stdc++.h>
using namespace std;
class Solution1 {
public:
  bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
      return false;
    }
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    return s == t;
  }
};
int main() {
  string str1, str2;
  cout << "/-------Vaild Anagram-----------/" << endl;
  cout << "Enter first string: ";
  cin >> str1;
  cout << "\nEnter second string: ";
  cin >> str2;
  Solution1 s1;
  if (s1.isAnagram(str1, str2)) {
    cout << "Valid Anagram";
  } else {
    cout << "Not anagrams";
  }
  return 0;
}
