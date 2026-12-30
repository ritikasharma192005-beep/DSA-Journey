#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int m = mat.size();
        int n = mat[0].size();
        int srow = 0, erow = m-1;
        while(srow <= erow){
            int midrow = (srow + erow)/2;
            if(mat[midrow][0] <= target && target <= mat[midrow][n-1]){
                int st = 0, end = n-1;
                while(st <= end){
                    int mid = (st + end)/2;
                    if(mat[midrow][mid] == target){
                        return true;
                    }else if(mat[midrow][mid] < target){
                        st = mid +1;
                    }else{
                        end = mid -1;
                    }
                }
                return false;
            }else if(mat[midrow][0] < target){
                srow = midrow + 1; 
            }else{
                erow = midrow - 1 ;
            }
        }
        return false;
    }
};