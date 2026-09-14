#include <bits/stdc++.h>
using namespace std;
bool checkInclusion(string s1, string s2) {
  if (s1.length() > s2.length()) {
    return false;
  }
  vector<int> s1Count(26, 0);
  vector<int> s2Count(26, 0);
  for (int i = 0; s1 < length(); i++) {
    s1Count[s1[i] - 'a']++;
    s2Count[s2[i] - 'a']++;
  }
}
