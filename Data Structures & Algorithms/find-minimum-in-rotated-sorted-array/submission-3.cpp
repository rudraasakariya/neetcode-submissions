class Solution {
public:
    int findMin(vector<int> &nums) {

        if(nums.size() == 1){
            return nums[0];
        }

        int low = 0;
        int high = nums.size() - 1;
        int lowest = INT_MAX;

        while(low < high){
            int mid = (low + high)/2;
            if(nums[mid] > nums[high]){
                low = mid + 1;
            }
            else if(nums[mid] <= nums[high]){
                high = mid;
            }
            lowest = nums[low];
        }

        return lowest;
    }
};
