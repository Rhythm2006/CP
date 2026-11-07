#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    vector<string> partitions;
    vector<vector<string>> partitionrec;
    bool isPalindrome(string s){
        int i = 0;
        int j = s.size()-1;
        while(i<=j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void pl(string s,int index,vector<string> partitions){
        if(index>=s.size()){
            partitionrec.push_back(partitions);
            return;
        }
        string temp = "";
        for(int i = index;i<s.size();i++){
            temp+=s[i];
            if(isPalindrome(temp)){
                partitions.push_back(temp);
                pl(s,i+1,partitions);
                partitions.pop_back();
            }
        }

    }
    vector<vector<string>> partition(string s) {
        pl(s,0,partitions);
        return partitionrec;
    }
};