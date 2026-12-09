class Solution {
public:
    int numberOfHours;
    vector<int>bananas;
    bool possible(int k){
        long long time = 0;
        for(int i = 0; i < bananas.size(); i++){
            time += ceil(double(bananas[i])/k);
        }
        // cout << "k " << k << "time " << time << endl;
        return time <= numberOfHours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int hi = 1e9;
        numberOfHours = h;
        bananas = piles;
        //ffffffttttt
        int answer = 1e9;
        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            if(possible(mid)){
                answer = mid;
                hi = mid - 1;
            }else{
                lo = mid + 1;
            }
        }
        return answer;
    }
};
