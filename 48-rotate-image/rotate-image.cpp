class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>>rotated(n, vector<int>(n));
        for(int i=0; i<matrix.size(); i++){
            for(int j=0; j<matrix.size(); j++){
                rotated[j][n-1-i] = matrix[i][j];
            }
        }
        matrix = rotated;
    }
};