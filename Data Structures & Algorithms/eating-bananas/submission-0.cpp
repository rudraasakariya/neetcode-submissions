class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin() , piles.end());
        int mid , remainder , hours = 0 , speed = high;
        

        while(low <= high) {
            mid = (low + high)/2;
            hours = 0;

            for(int pile : piles){
                int baseHours = pile/mid;
                int remainder = pile % mid;

                hours += baseHours;
                if (remainder != 0) hours++;

                if (hours > h) {
                    break;
                }

            }
            
            if (hours <= h) {
                speed = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return speed;
    }
};
