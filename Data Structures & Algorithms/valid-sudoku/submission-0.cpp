class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        //prog to convert each rows to hasmaps

        for(int i=0;i<9;i++){
            unordered_map<char,int> count;
            for(int j=0;j<9;j++){
                if(board[i][j]=='.')continue;
                count[board[i][j]]++;
            }
            for(auto & it: count){
                if(it.second>1) return false;
            }
            
        }

        for(int i=0;i<9;i++){
            unordered_map<char,int> count;
            for(int j=0;j<9;j++){
                if(board[j][i]=='.')continue;
                count[board[j][i]]++;
            }
            for(auto & it: count){
                if(it.second>1) return false;
            }
            
        }
        unordered_map<char, int> boxes[3][3];
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.')continue;
                boxes[i/3][j/3][board[i][j]]++;
            }          
        }

        for(auto& row: boxes){
            for(auto& box: row){
                for(auto&it : box){
                    if(it.second > 1)return false;
                }
            }
        }

        return true;
    }


};
