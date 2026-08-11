class Solution {
public:
    void setZeroes(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        vector<bool>row(m,0);
        vector<bool>col(n,0);
    for(int i = 0 ; i<m ; i++){
        for(int j =0 ; j <n ; j++){
            if(arr[i][j]==0){
                row[i] = true;
                col[j]=true;
            }
        }
    }
    for(int i = 0 ; i<row.size() ; i++){
        if(row[i]==true){
            for(int j = 0 ; j<col.size() ; j++){
                arr[i][j]=0;
            }
        }
    }
    for(int i = 0 ; i<col.size() ; i++){
        if(col[i]==true){
            for(int j = 0 ; j<row.size() ; j++){
                arr[j][i]=0;
            }
        }
    }



        
    }
};
