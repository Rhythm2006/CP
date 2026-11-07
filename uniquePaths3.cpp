#include <iostream>
using namespace std;

class Solution {
public:
    int answer = 0;
    vector<vector<int>> grid;
    vector<vector<bool>> visited;
    void helper(int row,int col,int count){
        if(grid[row][col] == 2 && count == 1){
            answer++;
            return;
        }
        int dr[4] = {1,-1,0,0};
        int dc[4] = {0,0,1,-1};

        for(int i = 0;i<4;i++){
            int nr = row + dr[i];
            int nc = col + dc[i];

            if(nr >= grid.size() || nc >= grid[0].size() || nr < 0 || nc < 0){
                continue;
            }
            if(grid[nr][nc] == -1 || visited[nr][nc]){
                continue;
            }

            visited[nr][nc] = true;
            helper(nr,nc,count-1);
            visited[nr][nc] = false;
        }

    }
    int uniquePathsIII(vector<vector<int>>& g) {
        grid = g;
        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;
        visited.assign(rows,vector<bool>(cols,false));

        int startR = 0;
        int startC = 0;

        for(int i = 0;i< rows;i++){
            for(int j = 0;j<cols;j++){
                if(grid[i][j] != -1) count++;
                if(grid[i][j] == 1){
                    startR = i;
                    startC = j;
                }
            }
        }
        visited[startR][startC] = true;
        helper(startR,startC,count);
        return answer;

        
    }
};