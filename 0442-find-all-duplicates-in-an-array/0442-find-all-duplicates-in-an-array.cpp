class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> sol;
        if(nums.size()<=1) return {};
         unordered_map<int,int> mp;
         for(int i: nums)
         {
            mp[i]++;
         }
         for(auto &it: mp)
         {
            if(it.second>1) sol.push_back(it.first);
         }
         return sol;
    }
};