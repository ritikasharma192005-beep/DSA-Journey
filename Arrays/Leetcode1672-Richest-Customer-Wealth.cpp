#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    int maximumWealth(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int maxSum = 0;

        for(int i = 0; i < m ; i++){
            int sum = 0;
            for(int j = 0; j < n ; j++){
                sum += mat[i][j];
            }
            maxSum = max(sum , maxSum);
        }
        return maxSum;
    }
};