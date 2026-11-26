#include<iostream>
using namespace std;

class Solution {
public:
    vector<vector<string>> rcd;
    void helper(int row,int n,vector<bool> col, vector<bool> d1, vector<bool> d2,vector<string> result){
        if(row >= n){
            rcd.push_back(result);
            return;
        }  
        string ans = "";
        for(int i = 0;i<n;i++){
            ans += ".";
        }     
        for(int colm = 0;colm<n;colm++){            
            int dg1 = row+colm;
            int dg2 = row-colm + n - 1;
            int flag = 1;
            if(col[colm]||d1[dg1]||d2[dg2]){
                continue;
            }
            if(flag == 1){
                ans[colm] = 'Q';
                col[colm] = true;
                d1[dg1] = true;
                d2[dg2] = true;
                result.push_back(ans);
                helper(row+1,n,col,d1,d2,result);
                result.pop_back();
                col[colm] = false;
                d1[dg1] = false;
                d2[dg2] = false;
                ans[colm] = '.';
            }
        }
        return;
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<bool> col(n,false);
        vector<bool> d1(2*n -1,false);
        vector<bool> d2(2*n - 1,false);
        vector<string> result;
        helper(0,n,col,d1,d2,result);
        return rcd;
    }
};