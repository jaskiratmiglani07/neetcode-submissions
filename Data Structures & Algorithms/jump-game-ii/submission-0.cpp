#include <cstring>
class Solution {
public:
    int t[1005];
    int solve(int i, vector<int>& nums){
        if(i == nums.size() - 1) return 0;
        if(t[i] != -1) return t[i];
        int answer = 1e9;
        for(int j = 1; j <= nums[i]; j++){
            if(i + j < nums.size())
            answer = min(1 + solve(i + j, nums), answer);
        }
        return t[i] = answer;
    }
    int jump(vector<int>& nums) {
        memset(t, -1, sizeof(t));
        return solve(0, nums);
    }
};
