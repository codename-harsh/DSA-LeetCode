class Solution {
public:
    int longestPalindrome(string s) {
       //even pair toh puura add
       //odd pir toh freq - 1 add
       vector<int> f(128, 0);//upper and lower both are there so 128
       for(auto&x : s) f[x]++;
       int c = 0; bool flag = false;
       for(auto&x: f) {
        if(x & 1)//odd
            c += (x - 1), flag = true;
        else c += x;
       }
       if(flag) c += 1;
       return c;
       //heck yeah it got submitted !!
       
    }
};