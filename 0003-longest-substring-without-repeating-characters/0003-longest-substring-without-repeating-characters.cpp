
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;

        int maxlen = 0;
        int i = 0;
        int j = 0;

        while (j < s.size()) {

            // If the current character is already present,
            // shrink the window from the left.
            while (mp[s[j]] > 0) {
                mp[s[i]]--;
                i++;
            }

            // Add the current character.
            mp[s[j]]++;

            // Update maximum window length.
            maxlen = max(maxlen, j - i + 1);

            j++;
        }

        return maxlen;
    }
};
