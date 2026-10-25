class Solution {
  public:
    vector<int> commonElements(vector<int> &a, vector<int> &b) {
      sort(a.begin(),a.end());
      sort(b.begin(),b.end());
      vector<int>ans;
      int m = a.size();
      int n = b.size();
      int i= 0;
      int j = 0;
      while(i < m && j <n){
          if(a[i]==b[j]){
              ans.push_back(a[i]);
              i++;
              j++;
          }
          else if(a[i]<b[j]){
              i++;
          }
          else{
              j++;
          }
      }
      return ans;
    }
};
