#include <iostream>
using namespace std;


//Here the idea is if the element is greater than the top element of the stack
// then check whether the top occurs any time later in the sequence and if so then we can pop that out,
// for popping the condition is that the stack should not be empty the elemnt should be smaller than the top element of the stack
//and it should reoccur later and the elemnt should not have appeared before

//for pushing the idea is that either the stack should be empty or that element hasnt appeared in the stack before if so then push
class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> alpha(26);
        vector<int> visited(26);
        stack<char> st;
        for(int i = 0;i<s.size();i++){
            int index = s[i] - 97;
            alpha[index] += 1;
        }
        for(int i = 0;i<s.size();i++){
            while(!st.empty() && ((s[i]- 97) <= (st.top() - 97)) && (alpha[st.top() - 97] >= 1) && visited[s[i] - 97] <= 0){
                visited[st.top() - 97] -= 1;
                st.pop();
            }
            if(st.empty()||visited[s[i] - 97] <= 0){
                st.push(s[i]);
                visited[st.top() - 97] += 1;
                alpha[st.top() - 97] -= 1;
            } else {
                alpha[s[i] - 97] -= 1;
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};