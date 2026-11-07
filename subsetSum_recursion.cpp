#include <iostream>
#include <vector>
using namespace std;




class Solution {
  public:
    bool subsetSum(vector<int> &arr,int index,int currentSum,int targetSum){
        if(currentSum == targetSum) return true;
        if(index >= arr.size()) return false;
        if(currentSum > targetSum) return false;
        
        return subsetSum(arr,index+1,currentSum+arr[index],targetSum)|| subsetSum(arr,index+1,currentSum,targetSum);
        
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        return subsetSum(arr,0,0,sum);
        
    }
};