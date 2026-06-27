class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int greatestCount = 0;
        unordered_set<int> seen;

        for (int i : nums) {
            seen.insert(i);
        }
        
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (seen.count(nums[i] - 1)) {
                continue;
            } else {
                int j = nums[i];
                while (seen.count(j++)) {
                    count++;
                }

                if (greatestCount < count)
                    greatestCount = count;

                count = 0;
            }
        }

        return greatestCount;
    }
};
