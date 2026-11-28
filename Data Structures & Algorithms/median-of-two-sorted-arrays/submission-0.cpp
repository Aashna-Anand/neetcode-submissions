class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1,
                                  vector<int>& nums2) {

        vector<int> a;
        int i = 0, j = 0;

        // Merge both arrays
        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i] < nums2[j]) {
                a.push_back(nums1[i]);
                i++;
            } else {
                a.push_back(nums2[j]);
                j++;
            }
        }

        // Add remaining elements
        while (i < nums1.size()) {
            a.push_back(nums1[i]);
            i++;
        }

        while (j < nums2.size()) {
            a.push_back(nums2[j]);
            j++;
        }

        // Find median
        int n = a.size();

        if (n % 2 == 1)
            return a[n / 2];

        return (a[n / 2 - 1] + a[n / 2]) / 2.0;
    }
};