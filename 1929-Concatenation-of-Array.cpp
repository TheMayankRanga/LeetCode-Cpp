class Solution {
public:
    vector<int> getConcatenation(vector<int>& arr) {
        int n = arr.size();
        vector<int>ans;
        for(int i = 0 ; i <n ; i ++){
            ans.push_back(arr[i]);
        }
        
       for(int i = 0 ; i <n ; i ++){
            ans.push_back(arr[i]);
        
        }
   return ans; }  
};
