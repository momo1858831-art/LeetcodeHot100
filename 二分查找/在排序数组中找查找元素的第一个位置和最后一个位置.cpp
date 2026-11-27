#include <iostream>
using namespace std;

class Solution
{
public:
    vector<int> searchRange(vector<int> &nums, int target)
    {
        int n = nums.size();
        if (n == 0)
        {
            return {-1, -1};
        }
        int left = 0, right = n - 1, mid;
        vector<int> ans;
        while (left <= right)
        {
            mid = (left + right) / 2;
            if (nums[mid] < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        if (left >= n || nums[left] != target)
        {
            return {-1, -1};
        }
        ans.push_back(left);
        left = 0;
        right = n - 1;
        while (left <= right)
        {
            mid = (left + right) / 2;
            if (nums[mid] <= target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        ans.push_back(right);
        return ans;
    }
};