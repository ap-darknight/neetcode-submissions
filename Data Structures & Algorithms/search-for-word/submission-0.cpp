class Solution {
    bool dfs(vector<vector<char>>& board, const string& word, int i, int j, int p) {
        if (p == (int)word.size()) return true;               // पूरा word मिल गया
        if (i < 0 || j < 0 || i >= (int)board.size() || j >= (int)board[0].size()) return false;
        if (board[i][j] != word[p]) return false;

        char saved = board[i][j];
        board[i][j] = '#';                                    // visited

        bool found = dfs(board, word, i, j + 1, p + 1)
                  || dfs(board, word, i, j - 1, p + 1)
                  || dfs(board, word, i + 1, j, p + 1)
                  || dfs(board, word, i - 1, j, p + 1);

        board[i][j] = saved;                                  // undo
        return found;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0; i < (int)board.size(); i++)
            for (int j = 0; j < (int)board[0].size(); j++)
                if (dfs(board, word, i, j, 0)) return true;
        return false;
    }
};