#include <iostream>
using namespace std;

//The idea behind this question is that iterate over each row, treat each row as a histogram,
// extend the histogram according to previous row values
// then for each row use the concept of maximum area of a rectangle in a histogram.

class Solution {
public:
    int maxArea(vector<int> histogram){
        int n = histogram.size();
        vector<int> left(n),right(n);
        stack<int> st;
        for(int i = n-1;i>=0;i--){
            while(!st.empty() && histogram[st.top()] >= histogram[i]){
                st.pop();
            }
            if(st.empty()){
                right[i] = n;
            } else {
                right[i] = st.top();
            }
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        for(int i = 0;i<n;i++){
            while(!st.empty() && histogram[st.top()] >= histogram[i]){
                st.pop();
            }
            if(st.empty()){
                left[i] = -1;
            } else {
                left[i] = st.top();
            }
            st.push(i);
        }
        int A = 0;
        for(int i = 0;i<n;i++){
            A = max(A,(right[i]-left[i] - 1)*histogram[i]);
        }
        return A;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        vector<vector<int>> histograms;
        for(int i = 0;i< matrix.size();i++){
            vector<int> hist;
            for(int j = 0;j<matrix[0].size();j++){
                int num = matrix[i][j] - '0';
                if(i==0){                    
                    hist.push_back(num);
                } else {
                    if(num == 0){
                        hist.push_back(num);
                    } else {
                        num += histograms[i-1][j];
                        hist.push_back(num);
                    }
                }
            }
            histograms.push_back(hist);
        }
        int A = 0;
        for(int i = 0;i<histograms.size();i++){
            int A2 = maxArea(histograms[i]);
            A = max(A,A2);
        }
        return A;
    }
};
