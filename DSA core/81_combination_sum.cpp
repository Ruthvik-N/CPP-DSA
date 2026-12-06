#include <iostream>
#include <vector>
using namespace std;


// Time Complexity: Exponential 
void combSum(int idx, int target, vector<int>& arr,
                    vector<int>& ds, vector<vector<int>>& ans) {

    if (target == 0) {
        ans.push_back(ds);
        return;
    }

    if (idx == arr.size() || target < 0)
        return;

    
    ds.push_back(arr[idx]);
    combSum(idx, target - arr[idx], arr, ds, ans);

    
    ds.pop_back();

    combSum(idx + 1, target, arr, ds, ans);
}

int main() {

    vector<int> arr = {2, 3, 6, 7};
    int target = 7;

    vector<int> ds;
    vector<vector<int>> ans;

    combSum(0, target, arr, ds, ans);

    for (auto combination : ans) {
        for (int num : combination)
            cout << num << " ";
        cout << endl;
    }

    return 0;
}



