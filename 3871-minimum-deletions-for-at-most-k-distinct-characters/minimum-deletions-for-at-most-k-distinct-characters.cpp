#include <bits/stdc++.h>
using namespace std;
#define vi vector<int>

class Solution {
public:
    int minDeletion(string s, int k) {
        vi freq(26, 0);
        for (char &c : s) freq[c - 'a']++;
        sort(freq.begin(), freq.end(), greater<int>());
        int d = 0;
        for (int i = k; i < 26; i++) d += freq[i];
        return d;
    }
};