class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());
        int i = 0;
        while(i < intervals.size()){
            if(i + 1 < intervals.size() && intervals[i + 1][0] < intervals[i][1]){//overlap exists
                if(intervals[i][1] < intervals[i + 1][1]){
                    intervals[i + 1][1] = intervals[i][1]; // carry kept end point forward
                    i++;
                    n--;
                }else{
                    i++; // advance to avoid infinite loop
                    n--;
                }
            }
            else
            i++;
        }   
        return intervals.size() - n; // removed count instead of kept count
    }
};
