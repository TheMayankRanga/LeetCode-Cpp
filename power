class Solution {
public:
    double power(double x, long long n) {
        if(n==0) return 1.0;
        double p = myPow(x , n/2) ;
        if(n%2==0) return p*p;
        else return p*p * x;
    }
    double myPow (double x , int n){
        if(x==1) return 1;
     bool flag = (n>=0);
     long long b= n ;
     double ans = power(x,abs(b));
      if(flag==false ) return 1/ans;
      else return ans;
    }
};
