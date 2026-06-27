class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin() , nums.end());

        int longest = 0;

        for(int num : seen){
            if(seen.find(num - 1) == seen.end()){
                int count = 1;
                while(seen.find(num + count) != seen.end()){
                    count++;
                }

                longest = max(longest , count);
            }
        }

        return longest;
    }
};
