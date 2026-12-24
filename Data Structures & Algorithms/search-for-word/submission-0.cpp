class Solution {
    void visit(char &c) {
        c = tolower(c);
    }

    bool hasVisited(char x) {
        return x>='a' && x<='z';
    }

    void getBack(char &c) {
        c = toupper(c);
    }

    bool search_word(vector<vector<char>>& board, string& word, int i = 0, int j = 0, int o = 0) {
        if(i<0 || i>=board.size() || j<0 || j>=board[0].size() || hasVisited(board[i][j])) return false;
        if(o == word.size()) return true;
        if(board[i][j] == word[o]) {
            visit(board[i][j]);
            if(search_word(board, word, i+1, j, o + 1) || search_word(board,word,i-1, j, o+1) || search_word(board,word,i, j+1, o+1) || search_word(board,word,i,j-1, o+1)) return true;
            getBack(board[i][j]);
        }
        if(o>0) return false;

        visit(board[i][j]);
        return (search_word(board, word, i+1, j, o) || search_word(board,word,i-1, j, o) || search_word(board,word,i, j+1, o) || search_word(board,word,i,j-1, o));
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        return search_word(board, word);
    }
};
