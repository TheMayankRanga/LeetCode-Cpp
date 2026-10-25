class Solution {
public:
    vector<int> plusOne(vector<int>& arr) {
        vector<int>v;
        int n = arr.size();
        int carry = 1 ;
        for(int i = n-1 ; i>=0 ; i--){
            int sum = arr[i]+carry;
            if(sum<10){
                carry = 0;
                v.push_back(sum);
            }
            else{
                carry=1;
                v.push_back(0);
            }

        }
        if(carry==1) v.push_back(1);
        reverse(v.begin(),v.end());
        return v ;
    }
};
