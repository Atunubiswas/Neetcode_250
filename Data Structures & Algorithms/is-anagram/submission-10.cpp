class Solution {
public:
    /*
        1. First, if size of both s and t is different then return false.
        2. Now if the size is same then sort both the string and if after sorting both the string is same then return true.
    */

    bool isAnagram(string s, string t) {
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        return s == t;
    }
};
