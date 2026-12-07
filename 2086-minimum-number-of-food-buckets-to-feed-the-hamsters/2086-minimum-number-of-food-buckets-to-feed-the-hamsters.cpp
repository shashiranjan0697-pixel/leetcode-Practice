class Solution {
public:
    int minimumBuckets(string nums) {
        int n = nums.size();
        int count = 0;

        for(int i = 0; i < n; i++) {

            if(nums[i] != 'H')
                continue;

            // Already covered by a bucket on the left
            if(i > 0 && nums[i-1] == 'B')
                continue;

            // Place bucket on the right if possible
            if(i < n-1 && nums[i+1] == '.') {
                nums[i+1] = 'B';
                count++;
            }

            // Otherwise, place bucket on the left
            else if(i > 0 && nums[i-1] == '.') {
                nums[i-1] = 'B';
                count++;
            }

            // No available position
            else {
                return -1;
            }
        }

        return count;
    }
};