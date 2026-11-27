class Solution {
public:
 int binary(int lo , int hi , vector<int>& arr, int target){
    if(lo>hi) return -1;
     int mid = lo + (hi-lo)/2;
      if(arr[mid]>target) return binary(lo , mid-1,arr,target);
      else if(arr[mid]<target) return binary(mid+1,hi,arr,target);
      else return mid;
 }
    int search(vector<int>& arr, int target) {
     int n =arr.size();
     return binary(0,n-1,arr,target);
    }
};
