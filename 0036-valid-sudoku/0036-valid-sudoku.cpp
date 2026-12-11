class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string> st;
        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {
                char num=board[i][j];

                if(board[i][j]=='.') continue;
                else{
                    string row= "row"+to_string(i)+num;
                    string column="column"+ to_string(j)+num;

                    int boxindex=(i/3)*3+(j/3);
                    string box="box"+ to_string(boxindex)+num;
                    
                    if(st.count(row) 
                    || st.count(column) 
                    || st.count(box))
                    {
                        return false;
                    }
                    else{
                        st.insert(row);
                        st.insert(column);
                        st.insert(box);
                    }
                }
            }
        }
        return true;
    }
};