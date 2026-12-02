
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int index = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[index], nums[i]);
                index++;
            }
        }
    }
};

int main() {
    Solution obj;

    vector<int> a = {0,1,0,3,12};
    vector<int> b = {0,0,1};

    obj.moveZeroes(a);
    obj.moveZeroes(b);

    for (int x : a) cout << x << " ";
    cout << endl;

    for (int x : b) cout << x << " ";
}