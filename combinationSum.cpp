#include <iostream>
using namespace std;

class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cand;
    void helper(vector<int> arr,int index,int sum,int target){
        if(sum == target){
            ans.push_back(arr);
            return;
        }
        if(index>=cand.size()) return;
        if(sum > target) return;

        for(int i = index;i<cand.size();i++){
            sum+= cand[i];
            arr.push_back(cand[i]);
            helper(arr,i,sum,target);
            sum -= cand[i];
            arr.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        cand = candidates;
        vector<int> arr;
        helper(arr,0,0,target);
        return ans;
    }
};