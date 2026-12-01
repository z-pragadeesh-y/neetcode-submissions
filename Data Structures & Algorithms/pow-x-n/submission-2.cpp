class Solution {
public:
    double myPow(double x, int n) {
        double d=1.0;
        long long N=n;
        double temp=0.0;
        if(n>=0){
        temp=x;
        }
        else{
            temp=1.0/x;
            N=N*-1;
        }
        while (N > 0) {
            if (N % 2 == 1) {
                d = d * temp; // Multiply when N is odd
            }
            temp = temp * temp; // Square the base
            N = N / 2;          // Cut exponent in half
        }



       
        return d;
    }
};
