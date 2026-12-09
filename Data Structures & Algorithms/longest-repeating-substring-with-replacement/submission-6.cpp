class Solution {
public:
    int characterReplacement(string s, int k) {
        //window_len - max_freq <= k ->valid window 
        //window_len = right - left + 1
        int freq[26] = {0};
        // freq[s[left/right] - 'A'];
        int left = 0, right = 0;
        int maxLen = 0;
        int window_len = 0;
        int max_freq = 0;
        while(right < s.size()){
            window_len = right - left + 1;
            freq[s[right] - 'A']++;
            max_freq = max(freq[s[right] - 'A'], max_freq);
            if(window_len - max_freq <= k){//valid
                maxLen = max(maxLen, window_len);
            }else{//invalid
                while(window_len - max_freq > k){
                    freq[s[left] - 'A']--;
                    left++;
                    window_len = right - left + 1;
                    max_freq = 0;
                    for(int i = 0; i < 26; i++) max_freq = max(max_freq, freq[i]);
                }
            }
            right++;
        }
        return maxLen;
    }
};
