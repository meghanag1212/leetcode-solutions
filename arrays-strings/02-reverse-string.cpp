
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
};

int main() {
    Solution obj;

    vector<char> a = {'h','e','l','l','o'};
    vector<char> b = {'H','a','n','n','a','h'};

    obj.reverseString(a);
    obj.reverseString(b);

    for (char c : a) cout << c;
    cout << endl;

    for (char c : b) cout << c;
}