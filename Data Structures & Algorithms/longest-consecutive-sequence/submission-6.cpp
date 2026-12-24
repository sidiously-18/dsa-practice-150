class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        sort(nums.begin(), nums.end());

        int best = 1, len = 1;
        for (size_t i = 1; i < nums.size(); i++) {
            int prev = nums[i - 1], cur = nums[i];
            if (cur == prev) continue;          // duplicate
            if (cur == prev + 1) {
                if (++len > best) best = len;
            } else {
                len = 1;
            }
        }
        return best;
    }
};