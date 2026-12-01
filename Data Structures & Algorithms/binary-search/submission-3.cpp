class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = static_cast<int>(nums.size()) - 1, p=0;
        while (left <= right) {
            p = left + (right - left) / 2;
            if (nums[p] == target)
            {
                return p;
            } 
            else if (nums[p] > target) {
                right = p - 1;
            } else {
                left = p + 1;
            } 
        }
        return -1;
    }
};
