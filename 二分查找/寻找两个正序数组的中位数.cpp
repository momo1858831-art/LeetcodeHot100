#include<iostream>
using namespace std;

class Solution {
public:
    int getK(vector<int>& nums1,int s1,int e1,vector<int>& nums2,int s2,int e2,int k){
        // 其中一个数组为空数组
        if(s1>e1){
            return nums2[s2+k-1];
        }
        if(s2>e2){
            return nums1[s1+k-1];
        }
        if(k==1){
            return min(nums1[s1],nums2[s2]);
        }
        int pos1,pos2;
        pos1=min(s1+k/2-1,e1);
        int x=nums1[pos1];
        pos2=min(s2+k/2-1,e2);
        int y=nums2[pos2];
        if(x<y){
            return getK(nums1,pos1+1,e1,nums2,s2,e2,k-(pos1-s1+1));
        }
        return getK(nums1,s1,e1,nums2,pos2+1,e2,k-(pos2-s2+1));
    }
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m=nums1.size(),n=nums2.size();
        if((m+n)%2){
            return getK(nums1,0,m-1,nums2,0,n-1,(n+m+1)/2);
        }
        return (getK(nums1,0,m-1,nums2,0,n-1,(n+m)/2)+getK(nums1,0,m-1,nums2,0,n-1,(n+m+2)/2))*1.0/2;
    }
};