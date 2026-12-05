class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();

        if(strs.size() == 0) {
            return "";
        }

        string prefix = "";

        // First use a for loops to select each character of the first string 
        for(int i = 0; i < strs[0].size(); i++) {
            // Now select another for loop to select strings except first one from the vector 
            for(int j = 1; j < strs.size(); j++) {
                // if size of current string(j index) becomes same as index i then return prefix or result. Or if the current element at first string and current element at selected string becomes different then return result
                if(i == strs[j].size() or strs[j][i] != strs[0][i]) {
                    return prefix;
                }
            }
            // Now add current element in the prefix result
            prefix = prefix + strs[0][i];
        }

        return prefix;
    }
};