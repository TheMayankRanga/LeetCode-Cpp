class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        vector<int>ans(2);
        int n = arr.size();
        int i = 0 ;
        int j = n-1;
        while(j>i){
            if(arr[i]+arr[j]>target){
                j--;
            }
            else if(arr[i]+arr[j]<target){
                i++;
            }
            else {
                i++;
                j++;
             return {i,j};            }
        }
       return {};
    }
};
