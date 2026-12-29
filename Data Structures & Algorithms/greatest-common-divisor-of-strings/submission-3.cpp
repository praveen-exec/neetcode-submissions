class Solution {
public:
    int gcd(int a,int b){
        // a divided by b 
        while(a % b != 0){
            int rem = a % b;
            a = b;
            b = rem;
        }

        return b;
    }
    string gcdOfStrings(string str1, string str2) {
        int x;
        if(str1 + str2 == str2 + str1){
          int a = str1.length();
          int b = str2.length();
          
           x = gcd(a,b);
          
        }
        else{
          return "";
        }
    return str1.substr(0,x);     
    }
};