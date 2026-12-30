class Solution {
public:
    // [1,2,3]
    // n = 3 
    // ans = 3
    // i      = 0 1 2
    //nums[i] = 1 2 3
    //ans=     (3) ^ (0 ^ 1) ^ (1 ^ 2) ^ (2 ^ 3) = 0
    int missingNumber(vector<int>& nums) {
        int n = nums.size(); 

        int ans = n; // [0,n] -bcz-> n is included
        for(int i = 0; i<n; i++){
            ans = ans ^ nums[i] ^ i;
        }
        return ans;
    }
};
