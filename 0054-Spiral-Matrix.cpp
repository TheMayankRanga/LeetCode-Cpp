class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& arr) {
        vector<int>ans;
        int m = arr.size();// row
        int n = arr[0].size();
        int minc= 0;
        int minr= 0 ;
        int maxr = m-1;
        int maxc = n-1;
        while(maxr>=minr && maxc>=minc){
            for(int i = minc ; i<= maxc ; i++){
                ans.push_back(arr[minr][i]);
               
            } minr++;
            for(int i = minr ; i<=maxr ; i++){
                ans.push_back(arr[i][maxc]);
               
            } maxc--;
            if (minr <= maxr) {
            for(int i =maxc ; i>=minc ; i-- ){
                ans.push_back(arr[maxr][i]);
                
            }maxr--;
            }
            if(minc<=maxc){
            for(int i = maxr ; i>=minr ; i--){
                ans.push_back(arr[i][minc]);
               
            } minc++;
        }
        }
        return ans;
    }
};
