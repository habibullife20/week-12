#include <iostream>
#include <vector>
using namespace std;

int countHillValley(const vector<int>& nums) {

    vector<int> v;

    for (int i = 0; i < nums.size(); i++) {
        if (v.empty() || v.back() != nums[i]) {
            v.push_back(nums[i]);
        }
    }

    int count = 0;

    for (int i = 1; i < v.size() - 1; i++) {

        if (v[i] > v[i - 1] && v[i] > v[i + 1]) {
            count++;
        }
        else if (v[i] < v[i - 1] && v[i] < v[i + 1]) {
            count++;
        }
    }

    return count;
}

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << countHillValley(nums) << endl;

    return 0;
}
