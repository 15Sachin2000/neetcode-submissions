class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size(),m=board[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(solve(board,word,i,j,0,vis)){
                    return true;
                }
            }
        }
        return false;
    }
private:
    bool solve(vector<vector<char>>& board, string &word,int i,int j,int k,vector<vector<bool>> &vis){
        int n=board.size(),m=board[0].size();
        if(k==word.size()) return true;
        if(i>=n || i<0 || j>=m || j<0 || vis[i][j] || board[i][j]!=word[k]) return false;
        vis[i][j]=true;
        bool ans=solve(board,word,i-1,j,k+1,vis) || solve(board,word,i,j+1,k+1,vis) || solve(board,word,i+1,j,k+1,vis) || solve(board,word,i,j-1,k+1,vis);
        vis[i][j]=false;
        return ans; 

    }
};
