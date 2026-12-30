class Solution {
public:
    long long Bin_Num(string n) {
        long long ans = 0;

        for(int i = 0; i < n.length(); i++) {
            ans = ans * 2 + (n[i] - '0');
        }

        return ans;
    }

    string Num_bin(long long n) {
        if(n == 0) return "0";

        string ans = "";

        while(n > 0) {
            ans += (n % 2) + '0';
            n /= 2;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }

    string addBinary(string a, string b) {
        long long x = Bin_Num(a);
        long long y = Bin_Num(b);

        return Num_bin(x + y);
    }
};