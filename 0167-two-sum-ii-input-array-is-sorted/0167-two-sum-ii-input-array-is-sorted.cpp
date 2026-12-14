class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=numbers.size()-1;
        while(i<j)
        {
            if(numbers[j]+numbers[i] == target) return {i+1,j+1};
            else if(numbers[j]+numbers[i]< target) i++;
            else{
                j--;
            }
        }
        return {-1,-1};
    }
};