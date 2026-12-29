class Solution {
public:
    // ex x=2.0 , n=5
    // n = 5 ( 1    0    1)
    // x^2    16.0  4.0  2.0 
    // ans *= x when 1
    // ans = 2.0 * 16.0 = 32.0
    double myPow(double x, int n) {
        int binF = n;
        double ans  = 1;
        
        // base case
        if(n == 0) return 1.0;
        if(x == 0) return 0.0;
        if(n == 1) return x;
        if(x == -1 && n % 2 == 0) return 1.0;
        if(x == -1 && n % 2 != 0) return -1.0;       

        if(n < 0){
            binF = -n;
            x = 1/x;
        }

        while(binF > 0){
    
           if(binF % 2 == 1)
             ans *= x;

            x *= x; //x^2

            binF /= 2;
        }
        return ans;
    }
};
