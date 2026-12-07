#include <iostream>
#include <vector>
#include <string>
#include <functional>
using namespace std;

bool isPalindrome(string s, int start, int end) {
    while(start < end) {
        if(s[start] != s[end])
            return false;

        start++;
        end--;
    }
    return true;
}

int main() {
    string s;
    cin >> s;

    vector<vector<string>> ans;
    vector<string> partitions;

    function<void(int)> getAllParts = [&](int i) {
        if(i == s.size()) {
            ans.push_back(partitions);
            return;
        }

        for(int j = i; j < s.size(); j++) {
            if(isPalindrome(s, i, j)) {
                string part = s.substr(i, j-i+1);

                partitions.push_back(part);
                getAllParts(j+1);
                partitions.pop_back();
            }
        }
    };

    getAllParts(0);

    for(int i = 0; i < ans.size(); i++) {
        for(int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}