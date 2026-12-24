class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> mp;
        vector<int> sequenceStarter;
        int maximum = 0;

        for (int i = 0; i < nums.size(); i++) {
            mp.insert(nums[i]);
        }

       for (auto num : mp) {
    if (mp.find(num - 1) == mp.end()) {
        sequenceStarter.push_back(num);
    }
}

        for (int i = 0; i < sequenceStarter.size(); i++) {

            int current = sequenceStarter[i];
            int count = 1;

            while (mp.find(current + 1) != mp.end()) {
                current++;
                count++;
            }

            maximum = max(maximum, count);
        }

        return maximum;
    }
};