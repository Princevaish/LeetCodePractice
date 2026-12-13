class Solution {
public:
    bool isPalindrome(string s) {
        string clean="";
        for(char c: s)
        {
            if(c>='0' && c<='9' || c>='a' && c<='z') clean.push_back(c);
            if(c>='A' && c<='Z') {
                char ch=tolower(c);
                clean.push_back(ch);
            }
            else continue;
        }
        int i=0;
        int j=clean.size()-1;
        while(i<=j)
        {
            if(clean[i]!=clean[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};