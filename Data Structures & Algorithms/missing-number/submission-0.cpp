class Solution {
public:
//sum of n natural numbers canbe used as well ->same compelexity 
//0 ^ 1 ^ 1 ^ 2 ^ 2 ^ 0 ^ 3 -> 3 only works initial number has to be taken as n
    int missingNumber(vector<int>& nums) {
        int x = nums.size();
        for(int i = 0; i < nums.size(); i++){
            x = x ^ (i ^ nums[i]);
        }     
        return x;
    }
};
