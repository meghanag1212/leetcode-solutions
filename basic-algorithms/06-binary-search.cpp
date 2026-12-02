
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target)
                return mid;

            if (nums[mid] < target)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return -1;
    }
};

int main() {
    Solution obj;

    vector<int> a = {-1,0,3,5,9,12};
    vector<int> b = {1,3,5,7};

    cout << obj.search(a, 9) << endl;
    cout << obj.search(b, 2);
}