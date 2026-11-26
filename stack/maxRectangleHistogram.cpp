#include <iostream>
using namespace std;

//Idea behind this question is that, keep each height fixed and try to maximize the width
// to maximize the width find previous smaller element's index and next smaller element's index
// then find the maximum area


class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> previous(n),next(n);
        stack<int> prev;
        stack<int> nex;
        for(int i = 0;i<n;i++){
            while(!prev.empty() && heights[i] <= heights[prev.top()]){
                prev.pop();
            }
            if(prev.empty()){
                previous[i] = -1;
            } else {
                previous[i] = prev.top();
            }
            prev.push(i);
        }
        for(int i = n-1;i>=0;i--){
            while(!nex.empty() && heights[i] <= heights[nex.top()]){
                nex.pop();
            }
            if(nex.empty()){
                next[i] = n;
            } else {
                next[i] = nex.top();
            }
            nex.push(i);
        }
        int A = 0;
        for(int i = 0;i<n;i++){
            A = max(heights[i]*(next[i]-previous[i]-1),A);
        }
        return A;
    }
};