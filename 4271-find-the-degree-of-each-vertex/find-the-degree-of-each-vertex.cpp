class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n = matrix.size();
       
        vector<int>ans;
        
        vector<vector<int>> adj(n);

        for(int i = 0 ; i < matrix.size(); i++){
        
        for(int j = 0 ; j <matrix[0].size() ; j++){
            if(matrix[i][j] == 1){
                adj[i].push_back(j);
            }
        }

        }
        
        for(int i = 0 ; i < n  ; i++){
            int k = adj[i].size() ;
            ans.push_back(k);
        }
        return ans;


       

    }
};