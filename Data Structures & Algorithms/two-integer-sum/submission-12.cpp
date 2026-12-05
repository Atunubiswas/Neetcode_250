class Solution {
public:
    /*
        1. Use 2 for loops to find each combination of 2 elements from the nums.
        2. Now check all combinations sum to check which sum matches the target sum. 
        3. When you get the target sum then return index of both element.
    */

    /*
        Time complexity: O(n*n)
        Space complexity: O(1)
    */

    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        for(int i = 0; i <= n - 1; i++) {
            for(int j = i + 1; j <= n - 1; j++) {
                if(nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }

        return {-1, -1};
    }
};
