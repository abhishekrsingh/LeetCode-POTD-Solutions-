class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size(), cols = land[0].size();
        vector<vector<int>> ans;
        vector<int> top(cols),
            right(cols); // for the field whose left side is column c: its first
                         // row and its last column
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (land[r][c]) {                    // the left side of a field
                    if (r == 0 || !land[r - 1][c]) { // its top left corner:
                                                     // walk along the top side
                        int c2 = c;
                        while (c2 + 1 < cols && land[r][c2 + 1]) {
                            c2++;
                        }
                        top[c] = r;
                        right[c] = c2;
                    }
                    if (r == rows - 1 ||
                        !land[r + 1][c]) { // its bottom left corner
                        ans.push_back({top[c], c, r, right[c]});
                    }
                    c = right[c]; // jump over the field
                }
            }
        }
        return ans;
    }
};