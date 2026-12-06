#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>

using namespace std;

class Solution {
public:

    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;

        for (string s : strs) {

            string key = s;

            sort(key.begin(), key.end());

            mp[key].push_back(s);
        }

        vector<vector<string>> ans;

        for (auto it : mp) {

            ans.push_back(it.second);
        }

        return ans;
    }
};

int main() {

    vector<string> strs = {
        "eat", "tea", "tan", "ate", "nat", "bat"
    };

    Solution obj;

    vector<vector<string>> result = obj.groupAnagrams(strs);

    cout << "Grouped Anagrams:" << endl;

    for (auto group : result) {

        cout << "[ ";

        for (string word : group) {
            cout << word << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}