class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int>mp;
        for(int i = 0; i < s1.size(); i++){
            mp[s1[i]]++;
        }
        int k = s1.size();
        int n = s2.size();
        for(int i = 0; i <= n - k; i++){
            unordered_map<char, int>isSubstring;
            // cout << "i : " << i << endl;
            for(int j = i; j < i + k; j++){
                isSubstring[s2[j]]++;
            }
            bool valid = true;
            for(auto &y : isSubstring){
                char c = y.first;
                int freq = y.second;
                // cout << "char : " << c << " freq : " << freq << ", ";
                if(mp[c] != freq){
                    valid = false;
                    break;
                }
            }
            // cout << endl;
            if(valid) return true;
            isSubstring.clear();
        }
        return false;
    }
};
