class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) 
    {

        for(int i = 0; i < board.size(); ++i)
        {
            for(int j = 0; j < board[0].size(); ++j)
            {
                vector<int> indexes(25,0);
                if(check(board, i, j, word, 0, indexes) == true) return true;
            }
        }
        return false;

    }

    bool check(vector<vector<char>>& board, int i, int j, string word, int index, vector<int> indexes) 
    {
        if(indexes[i*board[0].size()+j] == 1) return false;
        indexes[i*board[0].size()+j] = 1;

        if(board[i][j] != word[index]) return false;
        if(index == word.size()-1) return true;
        ++index;
        if(i < board.size()-1)
            if(check(board, i+1, j, word, index, indexes) == true) return true;
        if(j != board[0].size()-1)
            if(check(board, i, j+1, word, index, indexes) == true) return true;
        if(i > 0)
            if(check(board, i-1, j, word, index, indexes) == true) return true;
        if(j > 0)
            if(check(board, i, j-1, word, index, indexes) == true) return true;

        return false;
    }
};
