#include <iostream>
using namespace std;

//The idea behind it is that,
//try find how much water a single column would contain
// You can do it be finding next greater element's index and previous greater element's index


class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> left(n), right(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top() <= height[i]) {
                st.pop();
            }
            if (st.empty()) {
                right[i] = 0;
                st.push(height[i]);
            } else {
                right[i] = st.top();
            }
        }
        while (!st.empty()) {
            st.pop();
        }
        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top() <= height[i]) {
                st.pop();
            }
            if (st.empty()) {
                left[i] = 0;
                st.push(height[i]);

            } else {
                left[i] = st.top();
            }
        }

        int sum = 0;
        for (int i = 0; i < n; i++) {
            int water = min(left[i], right[i]) - height[i];
            if (water > 0) {
                sum += water;
            }
        }
        return sum;
    }
};