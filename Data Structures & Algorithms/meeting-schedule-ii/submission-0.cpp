/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        map<int, int>events;
        for(int i = 0; i < intervals.size(); i++){
            int begin = intervals[i].start;
            int finish = intervals[i].end;
            events[begin] += 1;
            events[finish] += -1;
        }
        int maxOverlap = 0;
        int overlap = 0;
        for(auto &x : events){
            // cout << x.first << " ";
            // cout << x.second << endl;
            overlap += x.second;
            if(overlap > maxOverlap) maxOverlap = overlap;
        }
        return maxOverlap;
    }
};
