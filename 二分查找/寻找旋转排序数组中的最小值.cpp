#include<iostream>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n=nums.size();
        int left=0,right=n-1,mid;
        while(left<right){
            if(left==right){
                break;
            }
            mid=left+(right-left)/2;
            // mid在第一段 最小值在第二段
            if(nums[mid]>nums[n-1]){
                left=mid+1;
            }
            // mid在第二段 最小值位置<=mid
            else if(nums[mid]<nums[n-1]){
                right=mid;
            }
        }
        return nums[left];
    }
};