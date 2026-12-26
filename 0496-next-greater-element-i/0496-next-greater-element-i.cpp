
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        int n = nums1.size();
        int m = nums2.size();

        vector<int> ans;
        unordered_map<int,int> mp;

        for(int i = 0; i < m; i++)
        {
            mp[nums2[i]] = i;
        }

        for(int i = 0; i < n; i++)
        {
            int index = mp.find(nums1[i])->second;
            bool found = false;

            for(int j = index + 1; j < m; j++)
            {
                if(nums2[j] > nums2[index])
                {
                    ans.push_back(nums2[j]);
                    found = true;
                    break;
                }
            }

            if(!found)
            {
                ans.push_back(-1);
            }
        }

        return ans;
    }
};
