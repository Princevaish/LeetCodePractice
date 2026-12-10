class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_set<int> st(nums.begin(),nums.end());
        int maxcount=1;
        for(int num:st)
        {
            if(st.find(num-1)==st.end())
            {
            int count=1;
            int current=num;
            
          while(st.find(current+1)!=st.end())
          {
            count=count+1;
            current+=1;
          }
           maxcount=max(count,maxcount);
            }
        }
        return maxcount;
    }
};