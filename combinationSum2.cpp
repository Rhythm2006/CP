#include <iostream>
using namespace std;

class Solution {
public:
    vector<vector<int>> visited;
    void helper(vector<int> &candidates, int sum, int target,vector<int> ans,int index){
        if(sum == target){
            visited.push_back(ans);
        }

        if(index >= candidates.size()) return;

        if(sum > target) return;
        for(int i = index;i<candidates.size();i++){
            if(i > index){
                if(candidates[i] == candidates[i-1]){
                    continue;
                }
            }
            sum += candidates[i];
            ans.push_back(candidates[i]);
            helper(candidates,sum,target,ans,i+1);
            sum-= candidates[i];
            ans.pop_back();
        }

        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> ans;
        sort(candidates.begin(),candidates.end());
        helper(candidates,0,target,ans,0);        
        return visited;
    }
};