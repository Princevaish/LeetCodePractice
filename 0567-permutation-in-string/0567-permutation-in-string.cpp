class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;
        int i=0;
        int j=0;
        for(char c: s1)
        {
            mp1[c]++;
        }
        if(s2.size()<s1.size()) return false;
        while(j<s2.size()){
            mp2[s2[j]]++;

            if(j-i+1>s1.size())
            {
                mp2[s2[i]]--;
                if(mp2[s2[i]]==0) mp2.erase(s2[i]);
                i++;
            }
            if(j-i+1 == s1.size())
            {
                if(mp1==mp2) return true;
            }
            j++;
        }
        return false;
    
    }
    
};