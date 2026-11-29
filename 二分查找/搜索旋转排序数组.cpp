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
        return left;
    }
    int binarySearch(vector<int>& nums,int target,int start,int end){
        int left=start,right=end,mid;
        while(left<=right){
            mid=(left+right)/2;
            if(nums[mid]==target){
                return mid;
            }
            if(nums[mid]<target){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int pos=findMin(nums);
        int n=nums.size();
        if(pos==0){
            return binarySearch(nums,target,0,n-1);
        }
        // 在第一段
        if(target>nums[n-1]){
            return binarySearch(nums,target,0,pos-1);
        }
        // 在第二段
        else if(target<nums[n-1]){
            return binarySearch(nums,target,pos,n-1);
        }
        else{
            return n-1;
        }
    }
};