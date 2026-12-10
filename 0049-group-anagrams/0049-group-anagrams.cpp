class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans; 
        vector<string> v;
        unordered_map<string,vector<string>> mp;
        for(int i=0;i<strs.size();i++)
        {
            string ele=strs[i];
            sort(ele.begin(),ele.end());
            mp[ele].push_back(strs[i]);
        }
        for(auto it:mp)
        {
            for(string s: it.second)
            {
                v.push_back(s);
            }
            ans.push_back(v);
            v.clear();
        }
        return ans;
    }
};