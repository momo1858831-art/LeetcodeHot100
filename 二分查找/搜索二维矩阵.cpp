#include <iostream>
using namespace std;

class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int m = matrix.size(), n = matrix[0].size();
        int left = 0, right = m - 1, mid;
        // 找第n-1列中第一个比target大的数
        while (left <= right)
        {
            mid = (left + right) / 2;
            if (matrix[mid][n - 1] == target)
            {
                return true;
            }
            if (matrix[mid][n - 1] < target)
            {
                left = mid + 1;
                continue;
            }
            right = mid - 1;
        }
        if (left > m - 1)
        {
            return false;
        }
        int i = left;
        left = 0;
        right = n - 1;
        while (left <= right)
        {
            mid = (left + right) / 2;
            if (matrix[i][mid] == target)
            {
                return true;
            }
            if (matrix[i][mid] < target)
            {
                left = mid + 1;
                continue;
            }
            right = mid - 1;
        }
        return false;
    }
};