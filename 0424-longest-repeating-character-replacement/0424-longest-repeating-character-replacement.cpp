class Solution {
public:
    int characterReplacement(string s, int k) {
           int i=0;
           int j=0;
           int maxlen=0;
           int maxfreq=0;
           unordered_map<char,int> mp;
        while(j<s.size()){
           mp[s[j]]++;
           for(auto it:mp)
           {
            maxfreq=max(maxfreq,it.second);
           }
           while((j-i+1 )- maxfreq > k)
           {
            mp[s[i]]--;
            i++;
           }
           maxlen=max(maxlen,j-i+1);
           j++;
        }
        return maxlen;
    }
};