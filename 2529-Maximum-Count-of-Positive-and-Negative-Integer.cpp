class Solution {
public:
    int maximumCount(vector<int>& arr) {
        int  n = arr.size();
        int lo =  0 ;
        int hi= n-1;
        int pos=0;
        int neg=0;
        int z=0;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            // positive
           if(arr[mid]>0){
            hi=mid-1;
           }
           else {
            lo=mid+1;
           }
          
        }
         pos = n-lo;
         // zero 
         lo=0;
         hi=n-1;

          while(lo<=hi){
            int mid=lo+(hi-lo)/2;
           if(arr[mid]>=0){
            hi=mid-1;
           }
           else {
            lo=mid+1;
           }
             }
    neg=lo;
    return max(pos,neg);
      }
};
