class Solution {
public:
    using Item = pair<double, vector<int>>;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<Item, vector<Item>, greater<Item>>minPq;
        for(int i = 0; i < points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            double dist = x * x + y * y;
            minPq.push({dist, points[i]});
        }
        vector<vector<int>> answer;
        while(k){
            auto top = minPq.top();
            minPq.pop();
            answer.push_back(top.second);
            k--;
        }
        return answer;
    }
};
