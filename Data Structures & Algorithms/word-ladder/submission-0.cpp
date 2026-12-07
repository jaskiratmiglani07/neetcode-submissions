class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>present;
        for(int i = 0; i < wordList.size(); i++){
            present.insert(wordList[i]);
        }
        queue<pair<string, int>>q;
        q.push({beginWord, 1});
        int steps = 0;
        while(!q.empty()){
            string word = q.front().first;
            steps = q.front().second;
            q.pop();
            if(word == endWord) return steps;
            for(int i = 0; i < word.size(); i++){
                char original = word[i];
                for(int j = 0; j < 26; j++){
                    word[i] = char('a' + j);
                    if(present.contains(word)){
                        q.push({word, steps + 1});
                        present.erase(word);
                    }
                }
                word[i] = original;
            }
        }
        return 0;
    }
};
