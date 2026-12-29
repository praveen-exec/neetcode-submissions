class Solution {
public:
    string multiply(string num1, string num2) {
        int n1 = num1.length();
        int n2 = num2.length();

        if(num1 == "0" || num2 == "0")
            return "0";

        vector<int> res(n1+n2, 0);

        int pf = 0;
        int i = n2-1;

        while(i >= 0) {
            int ival = num2[i] - '0';
            i--;

            int carry = 0;
            int k = res.size() - 1 - pf;
            int j = n1-1;

            while(j >= 0 || carry != 0) {
                int jval = j >= 0 ? num1[j] - '0' : 0;
                j--;

                int prod = ival * jval + carry + res[k];

                res[k] = prod % 10;
                carry = prod / 10;
                k--;
            }

            pf++;
        }

        string ans = "";
        bool flag = false;

        // Handling leading zeros
        for(int val : res){
            if(val == 0 && flag == false)
              continue;
            else{
                flag = true;
                ans += to_string(val);
            }
        }

        return ans;
    }
};