class Solution {
public:
    void rotate(vector<vector<int>>& arr) {
        int n = arr.size();
        vector<vector<int>>ans(n,vector<int>(n));
        for(int i = 0 ; i <n ; i++){
            for(int j = 0 ; j <n ; j++){
                ans[i][j]=arr[j][i];
            }
        }
for(int i = 0 ; i <n ; i++){
    reverse(ans[i].begin(),ans[i].end());

}
arr=ans;

    }
};
