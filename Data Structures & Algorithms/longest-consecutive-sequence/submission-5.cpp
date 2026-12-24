class Solution {
    static int byteOf(int x, int shift) {
        // flipping the sign bit makes negatives sort before positives
        return ((static_cast<unsigned>(x) ^ 0x80000000u) >> shift) & 255;
    }

    void radixSort(int* a, int n, int shift) {
        if (n <= 64) { sort(a, a + n); return; }

        int next[256] = {0}, end[256];
        for (int i = 0; i < n; i++) next[byteOf(a[i], shift)]++;

        for (int b = 0, sum = 0; b < 256; b++) {
            int c = next[b];
            next[b] = sum;
            sum += c;
            end[b] = sum;
        }

        // swap each element into its bucket, in place
        for (int b = 0; b < 256; b++) {
            while (next[b] < end[b]) {
                int d = byteOf(a[next[b]], shift);
                if (d == b) next[b]++;
                else swap(a[next[b]], a[next[d]++]);
            }
        }

        if (shift == 0) return;
        for (int b = 0, start = 0; b < 256; b++) {
            radixSort(a + start, end[b] - start, shift - 8);
            start = end[b];
        }
    }

public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        radixSort(nums.data(), nums.size(), 24);

        int best = 1, len = 1;
        for (size_t i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) continue;              // duplicate
            len = (nums[i] == nums[i - 1] + 1) ? len + 1 : 1;
            best = max(best, len);
        }
        return best;
    }
};