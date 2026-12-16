class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        unordered_set<int> seen;
        int a = 0;
        int b = 0;
        bool copy = false;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[i].size(); j++){
                if(seen.contains(grid[i][j])){
                    a = grid[i][j];
                }
                seen.insert(grid[i][j]);
            }
        }

        for(int i = 1; i <= grid.size() * grid.size(); i++){
            if(!seen.contains(i)){
                return {a, i};
            }
        }

        return {0,0};
    }
};