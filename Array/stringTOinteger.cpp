#include<bits/stdc++.h>
using namespace std;
int MyAtoi(string s){
  int i = 0;
  int n = s.length();
   // remove leading steps
  while(i<n && s[i] == ' '){
    i++;
  }
   //signs check 
  
  int sign = 1;
  if (i < n && s[i] == '-') {
            sign = -1;
            i++;
        }
        else if( i < n && s[i] == '+'){
          i++;
        }

// convert string to number 
  long long num = 0;
  while( i< n && s[i] >= '0' && s[i] <= '9'){
     int digit = s[i] - '0';
     num = num * 10 + digit;
  }
  //check overflow 
  if (num * sign >= INT_MAX) {
                return INT_MAX;
            }

            if (num * sign <= INT_MIN) {
                return INT_MIN;
            }

            i++;
        // Step 5: Apply sign
        return num * sign;

}