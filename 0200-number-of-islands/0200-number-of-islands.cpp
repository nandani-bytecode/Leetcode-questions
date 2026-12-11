// class Solution {
// public:
//     int numIslands(vector<vector<char>>& grid) {
       
//         int rows = grid.size();
//         int colms = grid[0].size();
//         vector<bool> visited(colms,0);
//         int current;
//         int components = 0;
//         stack<int> st;
//         st.push(0);
//         visited[0]= true;
//         while(!st.empty()){
//             current = st.top();
//             visited[current] = true;
//             st.pop();
//             for(int i=0;i<colms;i++){
//                if( current<colms && grid[current][i] == "1" && visited[i] == false){
//                 st.push(i);
//                }
//                else{
//                 for(int k=0;k<rows;k++){
//                     if(grid[k][current] == "1" && visited[i] == false){
//                       st.push(i);
//                    }
//                 }
//                }
//             }

//             if(st.empty()) {
//                 components++;
//                 for(int j=0;j<colms;j++){
//                     if(visited[j] == false){
//                         st.push(j);
//                         break;
//                     }
//                 }
//              }
            
//         }
//      return componenets;
        
//     }
// };


class Solution {
public:

    void dfs(int r, int c, vector<vector<char>>& grid) {

        int rows = grid.size();
        int cols = grid[0].size();

        if (r < 0 || r >= rows || c < 0 || c >= cols) {
            return;
        }

        if (grid[r][c] == '0') {
            return;
        }

        grid[r][c] = '0';

        dfs(r - 1, c, grid); // up
        dfs(r + 1, c, grid); // down
        dfs(r, c - 1, grid); // left
        dfs(r, c + 1, grid); // right
    }

    int numIslands(vector<vector<char>>& grid) {

        int islands = 0;

        for (int i = 0; i < grid.size(); i++) {

            for (int j = 0; j < grid[0].size(); j++) {

                if (grid[i][j] == '1') {

                    islands++;
                    dfs(i, j, grid);
                }
            }
        }

        return islands;
    }
};