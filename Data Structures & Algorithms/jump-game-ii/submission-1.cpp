#include <cstring>
class Solution {
public:
    vector<int>numbers;
    int t[1005];
    int solve(int i){
        if(i == numbers.size() - 1) return 0;
        if(t[i] != -1) return t[i];
        int answer = 1e9;
        for(int j = 1; j <= numbers[i]; j++){
            if(i + j < numbers.size())
            answer = min(1 + solve(i + j), answer);
        }
        return t[i] = answer;
    }
    int jump(vector<int>& nums) {
        numbers = nums;
        memset(t, -1, sizeof(t));
        return solve(0);
    }
};
