class Solution {
public:
    int maxArea(vector<int>& heights) {
        int hi = heights.size() -1, lo = 0, vol = 0;

        while (lo < hi) {
            if ( heights[lo] > heights[hi]) {
                vol = max(vol, heights[hi]*(hi-lo));
                --hi;
             }
             else {
                vol = max(vol, heights[lo]*(hi-lo));
                ++lo;
             }
        }

        return vol;
    }
};
