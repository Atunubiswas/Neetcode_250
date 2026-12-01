class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> countMap;
        for(int i = 0; i <= n - 1; i++) {
            if(countMap.find(nums[i]) != countMap.end()) {
                return true;
            }
            countMap[nums[i]]++;
        }

        return false;
    }
};