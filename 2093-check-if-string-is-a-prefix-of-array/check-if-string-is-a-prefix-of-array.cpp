class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        //going with whatever shit comes first 
        string st = "";
        for(auto &x: words) {
            st += x;
            if(st.size() > s.size()) return false;
            if(st == s) return true;
        }
        return false; //and it worked lol 
    }
};