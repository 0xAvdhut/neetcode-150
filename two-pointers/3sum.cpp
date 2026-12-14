#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       int len = nums.size() - 1;
        sort(nums.begin(), nums.end());
        vector<vector<int>> res; 
        for( int i = 0;  i < len; i++){
            int right = len;
            int left = i + 1;
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            while(left < right ){
                int target = -nums[i];
                if(nums[left] + nums[right] > target){
                    right--;
                }else
                if(nums[left] + nums[right] < target){
                    left++;
                }else
                if(nums[left] + nums[right] == target){
                    res.push_back({nums[left], nums[right], -target});
                    left++;
                    while(left < right && nums[left] == nums[left-1]){
                    left++;
                    }
                    continue;
                }
            }
        }
        return res;
    }
};


