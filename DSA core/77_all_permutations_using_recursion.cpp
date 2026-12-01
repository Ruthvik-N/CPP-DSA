# include <iostream>
# include <vector>
using namespace std;

 void getPermutations(vector<int>& nums, int idx, vector<vector<int>>& ans) { // Time Complexity --> O(n! * n)
        if (idx == nums.size()) {
            ans.push_back({nums});
            return;
        }

        for (int i = idx; i < nums.size(); i++) {
            swap(nums[idx], nums[i]);
            getPermutations(nums, idx + 1, ans);

            swap(nums[idx], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        getPermutations(nums, 0, ans);
        return ans;
    }



int main(){

    vector<int> nums = {1, 2, 3 , 4 , 5 ,6};

    vector<vector<int>> ans = permute(nums);

    for (auto p : ans) {
        for (int num : p)
            cout << num << " ";
        cout << endl;
    }
 
    return 0;

}