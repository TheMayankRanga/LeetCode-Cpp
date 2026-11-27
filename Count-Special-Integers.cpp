class Solution {
public:
    int countSpecialIntegers(vector<int>& arr) {
        int n = arr.size();
        int count = 0;
        int i = 0;
        while (i < n) {
            int j = i + 1;
            while (j < n && arr[i] == arr[j]) {
                j++;
            }
        bool special = true;
          for (int k = 0; k < i; k++) {
                if (arr[k] == arr[i]) {
                    special = false;
                    break;
                }
         }       
            for (int k = j; k < n && special; k++) {
                if (arr[k] == arr[i]) {
                    special = false;
                    break;
                }
            }
            if (special) {
                count++;
            }   
            i = j;
        }
        return count;
    }
};
