class Solution {
public:
    void merge(vector<int>& a, int m, vector<int>& b, int n) {
        vector <int> c(m+n);
        int i = 0 ;
        int j = 0 ;
        int k = 0;
        while(i<m && j<n){
            if(a[i]<b[j]){
                c[k] = a[i];
                i++;
                k++;
            }
            else{
                c[k]=b[j];
                k++;
                j++;
            }

        } 
       
        while(j<n){
             c[k++] = b[j++];
            }
            while(i<m){
                c[k++] = a[i++];
                }
        a=c;
    }
};
