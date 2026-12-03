#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n= matrix[0].size();
        int m= matrix.size();
        int left = 0;
        int right = m-1 ;
        int mid = left +(right-left)/2;
        
        while(left<=right)
        {
            mid = left + (right-left)/2;
            if(matrix[mid][0]<=target && matrix[mid][n-1]>=target) break;

            if(matrix[mid][0]<target){
                left= mid+1;
            }
            else {
                right = mid-1;
            }

        }
        int index=mid;
         left = 0;
         right = n-1 ;
         mid=left+(right-left)/2;
        while(left<=right)
        {
            mid = left + (right-left)/ 2;
             if(matrix[index][mid]==target)return true;

            if(matrix[index][mid]>target){
                right=mid-1;
            }
            else{
                left = mid+1;
            }
        }
        return false;
    }
};