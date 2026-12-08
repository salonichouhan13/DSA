#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        unordered_set<int> s;

        for(int i = 0; i < nums.size(); i++) {

            if(s.find(nums[i]) != s.end()) {
                return true;
            }

            s.insert(nums[i]);
        }

        return false;
    }
};

int main() {

    unordered_set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);

    int x = 40;

    if(s.find(x) != s.end()) {
        cout << "Duplicate Found";
    }
    else {
        cout << "Not Duplicate";
        s.insert(x);
    }

    return 0;
}