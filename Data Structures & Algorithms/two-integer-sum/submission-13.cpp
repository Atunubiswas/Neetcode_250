class Solution {
public:
    /*
        1. Using a for loops traverse through the elements of the array.
        2. Use a map (map structure = {value, index}) to store elements of the array.
        3. During traversal check if rem = target - current_element is present in the map then return {mpp[rem], current_element_index};
    */

    /*

    */
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        unordered_map<int, int> storeMap;
        for(int i = 0; i <= n - 1; i++) {
            int rem = target - nums[i];
            if(storeMap.find(rem) != storeMap.end()) {
                return {storeMap[rem], i};
            }
            storeMap[nums[i]] = i;
        }

        return {-1, -1};
    }
};
