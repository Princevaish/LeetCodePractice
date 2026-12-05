class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++)
        {
            int from=operations[i][0];
            int to=operations[i][1];
            int indx= mp[from];
            nums[indx]=to;
            mp[to]=indx;
            mp.erase(from);
        }
        return nums;
    }
};