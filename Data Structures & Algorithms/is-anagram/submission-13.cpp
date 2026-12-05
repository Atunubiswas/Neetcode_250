class Solution {
public:
    /*
        1. In better approach we have used a map which takes n space. So now we will use a hash array of 26 size so that space complexity becomes constant.
        2. In the same way we need to store the freq of elements of the string.
        3. Characters of 's' string will be stored with freq +1.
        4. Characters of 't' string will be stored with freq -1.
        5. Now if all elements in hash array is 0 then return true else return false.
    */

    /*
        Time complexity: O(n)
        Space complexity: O(1)
    */

    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) {
            return false;
        }

        vector<int> storeArr(26, 0);
        for(int i = 0; i <= s.size() - 1; i++) {
            storeArr[s[i] - 'a']++;
            storeArr[t[i] - 'a']--;
        }

        for(int i = 0; i <= 25; i++) {
            if(storeArr[i] != 0) {
                return false;
            }
        }
        return true;
    }
};
