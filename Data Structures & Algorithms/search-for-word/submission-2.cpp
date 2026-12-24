class Solution {
    int p_i = -1, p_j = -1;
    void visit(char &c) {
        c = tolower(c);
    }

    bool hasVisited(char x) {
        return x == '#';
    }

    bool search_word(vector<vector<char>>& board, string& word, int i = 0, int j = 0, int o = 0) {
        //cout<<"O: "<<o<<" "<<i<<" "<<j<<"      "<<hasVisited(board[i][j])<<'\n';
        if(o == word.size()) return true;
        if(i<0 || i>=board.size() || j<0 || j>=board[0].size() || hasVisited(board[i][j])) return false;
        //cout<<"Came here";
        
        if(board[i][j] == word[o]) {
            //cout<<"lloping\n";
            char saved = board[i][j];
            board[i][j] = '#';
            if(search_word(board, word, i+1, j, o + 1) || search_word(board,word,i-1, j, o+1) || search_word(board,word,i, j+1, o+1) || search_word(board,word,i,j-1, o+1)) return true;
            board[i][j] = saved;
        }
        return false;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        for(int i = 0; i < board.size(); i++) for(int l = 0; l < board[i].size(); l++) if(board[i][l] == word[0]){ 
        //cout<<"goingin\n"; 
            if(search_word(board, word, i, l, 0)) {return true;}
        }
        //cout<<"here";
        return false;
    }
};
