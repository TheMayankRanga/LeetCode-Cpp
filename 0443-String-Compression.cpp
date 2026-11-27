class Solution {
public:
    int compress(vector<char>& s) {
        int i = 0 ;
         int j = 0;
         int len = 0;
      int n = s.size();
      //   s.push_back(" ");

         vector<char> v;
         while(j<n){
            if(s[i]==s[j]) j++;
            else {
                len = j-i;
                v.push_back(s[i]);
                if(len>1) {
                    string x = to_string(len);
                for(char ch : x)
                {
                    v.push_back(ch);
                }
                }
                i=j;
            }
         }
         len = j-i;
                v.push_back(s[i]);
                if(len>1) {
                    string x = to_string(len);
                for(char ch : x)
                {
                    v.push_back(ch);
                }
                }
            s = v;
            return s.size();
       
        
    }
};
