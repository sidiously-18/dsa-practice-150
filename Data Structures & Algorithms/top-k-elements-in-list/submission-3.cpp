class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq;

        // Step 1: Count frequency of each number
        for (int x : nums) {
            freq[x]++;
        }

        // Step 2: Convert unordered_map into vector of pairs
        vector<pair<int, int>> freqVector(freq.begin(), freq.end());

        // Step 3: Sort only the top k frequent elements
        partial_sort(
            freqVector.begin(),
            freqVector.begin() + k,
            freqVector.end(),
            [](auto a, auto b) {
                return a.second > b.second;
            }
        );

        // Step 4: Store the top k numbers
        vector<int> answer;

        for (int i = 0; i < k; i++) {
            answer.push_back(freqVector[i].first);
        }

        return answer;
    }
};