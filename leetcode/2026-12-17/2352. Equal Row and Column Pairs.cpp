/*
행을 벡터로 해시맵을 만들어서 카운트하고 
열을 벡터로 만들어 해당 벡터가 존재하면 미리 카운트한 행 값을 더함
시간 복잡도가 O(n^2)이나 제약 조건이 그렇게 크지 않아서 타임 아웃은 발생하지 않을 것으로 예상함
*/
class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        map<vector<int>, int> rowCount;
        int count = 0;

        for (int r = 0; r < n; r++) rowCount[grid[r]]++;        
        for (int c = 0; c < n; c++) {
            vector<int> col(n);
            for (int r = 0; r < n; r++) col[r] = grid[r][c];
            map<vector<int>, int>::iterator it = rowCount.find(col);
            if (it != rowCount.end()) count += it->second;
        }

        return count;
    }
};