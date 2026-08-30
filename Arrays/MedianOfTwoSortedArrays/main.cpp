#include <iostream>
#include <vector>
#include "solution.cpp"

using namespace std;

int main() {

    vector<int> nums1 = {1, 3};
    vector<int> nums2 = {2};

    Solution obj;

    double result = obj.findMedianSortedArrays(nums1, nums2);

    cout << "Median: " << result << endl;

    return 0;
}