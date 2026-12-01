class Solution {
public:
    int maxArea(vector<int>& heights) {
        int sz = heights.size();
        int hi = sz -1, lo = 0, vol = 0 , l=0,r=0;

        while (lo < hi) {
            l = heights[lo];
            r = heights[hi];
            vol = max(vol, min(l,r)*(hi-lo));
            if (l > r) --hi; else ++lo;
        }

        return vol;
    }
};
