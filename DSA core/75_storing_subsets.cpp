#include <iostream>
#include <vector>
using namespace std;

void getSubsets(vector<int>& arr, vector<int>& ans, int i, vector<vector<int>>& allSubsets) {  //Overall Time Complexity --> O(n*2^n)

    if (i == arr.size()) {
        allSubsets.push_back(ans);
        return;
    }

    ans.push_back(arr[i]);
    getSubsets(arr, ans, i + 1, allSubsets); // Inclusion

    ans.pop_back(); // Backtracking

    getSubsets(arr, ans, i + 1, allSubsets); // Exclusion
}

int main() {

    vector<int> arr = {1, 2, 3};

    vector<int> ans;
    vector<vector<int>> allSubsets;

    getSubsets(arr, ans, 0, allSubsets);

    for (auto subset : allSubsets) {
        for (int num : subset) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
