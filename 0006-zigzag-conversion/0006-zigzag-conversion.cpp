class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1 || numRows >= s.length()) {
        return s;
    }
    int m = numRows;
    int n = s.length();
    vector<vector<char>> matrix(m, vector<char>(n, ' '));
    int cycleLen = 2 * numRows - 2;
    for(int k = 0; k < n; k++) {
        int pos = k % cycleLen;
        int cycle = k / cycleLen;
        int row, col;
        if(pos < numRows) {
            row = pos;
            col = 2 * cycle;
        }
        else {
            row = cycleLen - pos;
            col = 2 * cycle + 1;
        }
        matrix[row][col] = s[k];
    }
    string ans = "";
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {

            if(matrix[i][j] != ' ') {
                ans += matrix[i][j];
            }
        }
    }
    return ans;
    }
};