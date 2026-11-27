class Solution {
public:
    int missingNumber(vector<int>& v) {
      int n = v.size();
      int sum1=0;
      for(int i = 0 ; i<n ; i++){
        sum1+=v[i];
      }  
      int sum2=(n*(n+1))/2;

      return sum2-sum1;


    }
};
