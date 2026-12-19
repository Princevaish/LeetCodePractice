
class Solution {
public:
    string minWindow(string s, string t) {

        if(t.size() > s.size()) return "";

        unordered_map<char, int> ref, mp;

        for(char c : t)
            ref[c]++;

        int required = ref.size();
        int formed = 0;

        int i = 0;
        int minlen = INT_MAX;
        int start = 0;

        for(int j = 0; j < s.size(); j++) {

            // Expand window
            mp[s[j]]++;

            // Check if current character frequency is satisfied
            if(ref.find(s[j]) != ref.end() &&
               mp[s[j]] == ref[s[j]]) {
                formed++;
            }

            // Shrink window while valid
            while(formed == required) {

                // Update minimum window
                if(j - i + 1 < minlen) {
                    minlen = j - i + 1;
                    start = i;
                }

                // Remove leftmost character
                mp[s[i]]--;

                if(ref.find(s[i]) != ref.end() &&
                   mp[s[i]] < ref[s[i]]) {
                    formed--;
                }

                i++;
            }
        }

        if(minlen == INT_MAX) return "";

        return s.substr(start, minlen);
    }
};
