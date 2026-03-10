#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool validtime(vector<int>& nums, int m, int n, int maxtime) {
    int p = 1;       // painters used
    int parts = 0;   // length painted by current painter

    for (int i = 0; i < n; i++) {
        if (nums[i] > maxtime) return false; // single board too big

        if (parts + nums[i] <= maxtime) {
            parts += nums[i];
        } else {
            p++;
            parts = nums[i];
            if (p > m) return false;
        }
    }
    return true;
}

int painter(vector<int>& nums, int m, int n) {
    int sum = 0;
    for (int x : nums) sum += x;

    int st = *max_element(nums.begin(), nums.end()); // lower bound
    int end = sum;                                   // upper bound
    int ans = sum;

    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (validtime(nums, m, n, mid)) {
            ans = mid;
            end = mid - 1;   // try smaller
        } else {
            st = mid + 1;   // need larger
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {12, 13, 10, 9};
    int n = nums.size();
    int m = 3;
    cout << "Minimum time to paint = " << painter(nums, m, n);
}
