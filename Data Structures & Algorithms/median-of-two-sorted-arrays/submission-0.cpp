class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size() > nums2.size()){//to further reduce the number of steps we're performing
            return findMedianSortedArrays(nums2, nums1);
        }
        int m = nums1.size();
        int n = nums2.size();
        int l = 0;
        int r = m;
        // (m + n + 1)/2 -> TOTAL number of elements present on the left side 
        while(l <= r){
            int px = l + (r - l)/2;//numbers of elements that we're considering to place on the left from nums1
            int py = (m + n + 1)/2 - px;//number of elements that we're considering to place on the left from nums2
            //on the left
            int x1 = (px == 0 ? INT_MIN : nums1[px - 1]);//value of the last index chosen on the left side from nums1
            int x2 = (py == 0 ? INT_MIN : nums2[py - 1]);//value of the last index chosen on the left side from nums2
            //on the right
            int x3 = (px == m ? INT_MAX : nums1[px]);//value of the first index chosen on the right side from nums1
            int x4 = (py == n ? INT_MAX : nums2[py]);//value of the first index chosen on the right side from nums2
            if(x1 <= x4 && x2 <= x3){
                if((m + n ) % 2){//odd 
                    return max(x1, x2);
                }else{
                    return (max(x1, x2) + min(x3, x4) )/ 2.0;
                }
            }
            else if (x1 > x4) r = px - 1;
            else l = px + 1;
        }
        return -1;
    }
};
