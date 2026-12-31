#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int st = 0, end = n-1;
        while(st <= end){
            int mid = (st + end)/2;
            if(nums[mid] == target){
                return true;
            }
            if(nums[mid] == nums[st] && nums[mid] == nums[end]){
                st++;
                end--;
                continue;
            }
            if(nums[mid] <= nums[end]){
                if(nums[mid] <= target && target <= nums[end]){
                    st = mid+1;
                }else{
                    end  = mid-1;
                }
            }else{
                if(nums[st] <= target && target < nums[mid]){
                    end = mid -1;
                }else{
                    st = mid +1;
                }
            }
        }
        return false;
    }
};