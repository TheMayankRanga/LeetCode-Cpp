class Solution {
public:
void gp(string s , int ob , int cb , int n , vector<string>&ans){
    if(cb==n) {
        ans.push_back(s);
        return;
        }
   if(ob<n) gp(s+'(',ob+1,cb,n,ans);
   if(cb<ob) gp(s+')',ob,cb+1,n,ans);
}
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        gp("",0,0,n,ans);
        return ans;
    }
};
