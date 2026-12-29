class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();

        //if last digit is less than 9
        if(digits[n-1] < 9 ){
          digits[n-1]++;
          return digits;
        }
    
        int i = n-1;
        // 1 2 9 --> 1 2 0 --> exit as digits[i] != 9 
        //     i       i
        while(i >= 0 && digits[i] == 9){
            digits[i] = 0;
            i--;
        }
        
        // 1 2 0 -> i>=0 true --> 1 3 0
        //   i
        if(i >= 0){
            digits[i]++;
        }
        // 9 9 9
        else{
            digits.insert(digits.begin(), 1);
        }
            
    return digits;
    }
};
