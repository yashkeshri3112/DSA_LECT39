#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Recursive function jo permutations banata hai
    void solve(vector<int>& nums, vector<vector<int>>& ans, int index) {
        // base case: agar index last tak pahunch gaya
        if(index >= nums.size()) {
            ans.push_back(nums); // ek permutation store kar lo
            return;
        }

        // har position ke liye swap karke permutations banao
        for(int j = index; j < nums.size(); j++) {
            swap(nums[index], nums[j]);   // current element ko swap karo
            solve(nums, ans, index+1);    // recursion call karo next index ke liye
            swap(nums[index], nums[j]);   // backtrack (wapis original state)
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        solve(nums, ans, 0); // start recursion from index 0
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> nums = {1, 2, 3}; // input array
    vector<vector<int>> result = s.permute(nums);

    // Output print karna
    cout << "All permutations are:\n";
    for(auto& v : result) {
        for(auto& x : v) {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}
