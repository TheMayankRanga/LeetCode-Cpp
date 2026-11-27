class Solution {
public:
    int mySqrt(int x) {
        int n = x;
        if(x==0) return 0 ;
        int lo = 1;
        int hi = n;
        while(lo<=hi){
            int mid = lo +(hi-lo)/2;
            if(mid>n/mid) hi = mid-1;
            else if(mid<n/mid) lo=mid+1;
            else if(mid==n/mid) return mid;
           
        }
    return hi;
    }
};
