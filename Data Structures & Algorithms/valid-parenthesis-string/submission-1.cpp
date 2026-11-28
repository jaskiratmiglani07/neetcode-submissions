#include <cstring>
class Solution {
public:
    int t[105][105];
    bool solve(int i, int open, string s){
        int n = s.size();
        if(i == n) return open == 0;
        if(t[i][open] != -1) return t[i][open];
        bool isValid = false;
        if(s[i] == '*'){
            isValid |= solve(i + 1, open, s);
            isValid |= solve(i + 1, open + 1, s);
            if(open > 0) isValid |= solve(i + 1, open - 1, s);
        }
        else if (s[i] == '(') isValid |= solve(i + 1, open + 1, s);
        else if (s[i] == ')' && open > 0) isValid |= solve(i + 1, open - 1, s);
        return t[i][open] = isValid;
    }
    bool checkValidString(string s) {
        memset(t, -1, sizeof(t));
        return solve(0, 0, s);
    }
};
