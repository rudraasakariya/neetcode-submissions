class Solution {
public:
    int findMin(vector<int> &nums) {

        if(nums.size() == 1){
            return nums[0];
        }

        int low = 0;
        int high = nums.size() - 1;
        int min = INT_MAX;

        while (low < high) {
            int mid = (high + low) / 2;
            if (nums[mid] > nums[high]) {
                low = mid + 1;
            } else if (nums[mid] <= nums[high]) {
                high = mid;
            }
            min =  nums[low];
        }
        return min;
    }
};
