#include<bits/stdc++.h>
using namespace std;
class Solution {
  public: 
  string LongestPalindrome(string s){
    int n = s.length();

    int start = 0;
    int maxLen = 0;

    for(int i = 0; i<n; i++){
       // odd palindrome

       int left = i;
       int right = i;

       while(left >= 0 && right <= n &&
      s[left] == s[right]){
        
        if(right -left +1 > maxLen){
          start = left;
          maxLen = right - left +1;

        }
        left--;
        right++;
      }

      // even palindrome 
      left = i;
      right = i+1;
      while(left>= 0 && right <n && 
      s[left] == s[right]){

        if(right- left +1 > maxLen){
          start = left ;
          maxLen= right - left +1;

        }
        left--;
        right++;
      }

    }
    return s.substr(start , maxLen);
  }

};

int main(){
  string s;
  cout<<"Enter a string";
  cin>>s;
  Solution obj;
  string result = obj.LongestPalindrome(s);
  cout<<"Longest palindrome: "<<result;
  return 0;

  }