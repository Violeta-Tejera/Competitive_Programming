class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n = matrix.size();
        std::vector<int> degrees(n);

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                degrees[i] += matrix[i][j];
            }
        }

        return degrees;
    }
};
