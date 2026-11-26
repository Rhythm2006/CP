#include <iostream>
using namespace std;

class Solution {
  public:
    
    string stringSum(string s1, string s2){
        if(s1.size()<s2.size()){
            swap(s1,s2);
        }
        
        int m = s1.size();
        int n = s2.size();
        
        string ans = "";
        int carry = 0;
        
        for(int i = 0;i<n;i++){
            int ds = ((s1[m-i-1] - '0') + (s2[n-i-1] - '0') + carry) % 10;
            carry = ((s1[m-i-1] - '0') + (s2[n-i-1] - '0') + carry) / 10;
            
            ans.push_back(char(ds + '0'));
        }
        
        for(int i = n;i<m;i++){
            int ds = ((s1[m-i-1] - '0') + carry) % 10;
            carry = ((s1[m-i-1] - '0') + carry) / 10;
            
            ans.push_back(char(ds + '0'));
        }
        
        if(carry){
            ans.push_back(char(carry + '0'));
        }
        
        reverse(ans.begin(),ans.end());
        return ans;
    }
    bool checkHelper(string &s,int beg,int len1,int len2){
        string s1 = s.substr(beg,len1);
        string s2 = s.substr(beg+len1,len2);
        string s3 = stringSum(s1,s2);
        
        int len_s3 = s3.size();
        
        if(len_s3 > s.size() - len1 - len2 - beg){
            return false;
        }
        
        if(s3 == s.substr(beg+len1+len2,len_s3)){
            
            if(beg + len1 + len2 + len_s3 == s.size()){
                return true;
            }
            
            return checkHelper(s,beg+len1,len2,len_s3);
        }
        
        return false;
    }
    bool isSumString(string &s) {
        // code here
       int n = s.size();
       
       for(int i = 1;i<n;i++){
           for(int j = 1;i+j<n;j++){
               
               if(checkHelper(s,0,i,j)){
                   return true;
               }
           }
       }
       return false;
        
    }
};