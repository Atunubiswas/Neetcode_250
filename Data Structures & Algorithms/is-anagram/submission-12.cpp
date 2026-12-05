class Solution {
public:
    /*
        1. If size of both string is different then return false.
        2. Now create a unordered_map to store freq of characters in string.
        3. Store characters of 's' string with +1 count.
           Store characters of 't' string with -1 count.
           When any character freq becomes 0 then remove that character.
        4. Now if the map is empty then return true.
    */

    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> countMap;

        for(int i = 0; i <= s.size() - 1; i++) {
            countMap[s[i]]++;
        }
        for(int i = 0; i <= t.size() - 1; i++) {
            countMap[t[i]]--;
            if(countMap[t[i]] == 0) {
                countMap.erase(t[i]);
            }
        }

        return countMap.empty();
    }
};
