class Solution {
public:
    vector<string> ans;
    void solve(TreeNode*&root, string s) {
        if(!root) return; //simply base case to return the RE callz back 
        s += to_string(root->val);//convert the data into string so that we can psh em 
        //now time to push
        if(!root->left && !root->right) {
            ans.push_back(s);
            return;//dont want further callz so return 
        }
        s += "->";//gotta match the answer pattern they gave ;)
        //now simple left right RE callz
        solve(root->left, s);
        solve(root->right, s);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
    // ios::sync_with_stdio(false);
        // cin.tie(nullptr), cout.tie(nullptr);        
        solve(root, "");
        return ans;
    }
};