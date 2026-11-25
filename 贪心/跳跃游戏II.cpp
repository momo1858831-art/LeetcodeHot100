#include <iostream>
using namespace std;

class Solution
{
public:
    int jump(vector<int> &nums)
    {
        int n = nums.size();
        if (n == 1)
        {
            return 0;
        }
        int steps = 0;
        int end = 0;
        int farthest = 0;
        for (int i = 0; i < n; i++)
        {
            farthest = max(farthest, i + nums[i]);
            if (i == end)
            {
                steps++;
                end = farthest;
            }
            if (end >= n - 1)
            {
                break;
            }
        }
        return steps;
    }
};