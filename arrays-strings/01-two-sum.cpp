
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
    }
};

int main() {
    Solution s;

    vector<int> a = {2, 7, 11, 15};
    vector<int> b = {3, 2, 4};

    for (int x : s.twoSum(a, 9))
        cout << x << " ";
    cout << endl;

    for (int x : s.twoSum(b, 6))
        cout << x << " ";
}