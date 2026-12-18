class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid[0].size();
        unordered_set<int> st;
        vector<int> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
               if(st.count(grid[i][j])){
                ans.push_back(grid[i][j]);
               }
               st.insert(grid[i][j]);
            }
        }
        
        int c = 1;
        while(c<=n*n){
              if(st.count(c) == 0){
                ans.push_back(c);
              }
              c++;
        }
        return ans;
        
        
    }
};