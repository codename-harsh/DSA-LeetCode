class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int c = 0; cout.tie(0), cin.tie(0);
        for(const string& s : patterns)
            if(word.find(s) != string::npos) c++;
        return c; 
    }
};