#include <iostream>
using namespace std;


class Solution {
public:
    vector<vector<int>> ans;
    void combHelper(vector<int> arr,int k,int target,int start){
        if(k==0 && target == 0){
            ans.push_back(arr);
            return;
        }
        if(k == 0 || target < 0){
            return;
        }
        for(int i = start;i<=9;i++){
            arr.push_back(i);
            combHelper(arr,k-1,target-i,i+1);
            arr.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> arr;
        combHelper(arr,k,n,1);
        return ans;
    }
};