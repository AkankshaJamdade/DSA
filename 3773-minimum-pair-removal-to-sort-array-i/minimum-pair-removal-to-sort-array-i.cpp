class Solution {
public:
     bool isSorted(vector<int>& nums) {
        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] > nums[i + 1]) {
                return false;
            }
        }
        return true;
    }
    int minimumPairRemoval(vector<int>& nums) {
          int count = 0;

        while (!isSorted(nums)) {

            int minimum = INT_MAX;
            int rep = 0;

            // Step 1: Find minimum adjacent sum
            for (int i = 0; i < nums.size() - 1; i++) {
                int sum = nums[i] + nums[i + 1];

                if (sum < minimum) {
                    minimum = sum;
                    rep = i;
                }
            }

            // Step 2: Merge the pair
            nums[rep] = minimum;
            nums.erase(nums.begin() + rep + 1);

            // Step 3: Increment operations
            count++;
        }

        return count;
        
        
    }
};