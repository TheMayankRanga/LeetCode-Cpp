class Solution {
public:
    int searchInsert(vector<int>& arr, int target) {
        int n = arr.size();
        if(target<arr[0]) return 0;
        if(target>arr[n-1]) return n;
        int lo =0;
        int hi = n-1;
        
        while(lo<=hi){
            int mid = lo+(hi-lo)/2;
            if(arr[mid]<target) lo = mid+1;
            else if(arr[mid]>target) hi = mid-1;
            else
            {
    
                return mid;
            }
        }
        lo = 0;
        hi=n-1;
         while(lo<=hi){
            int mid = lo+(hi-lo)/2;
            if(arr[mid]<target) lo = mid+1;
            else if(arr[mid]>target) {
                hi = mid-1;
            if(arr[hi]<target && arr[mid]>target) {
                return mid;
            }
            }
        }
        return -1;
    }
};
