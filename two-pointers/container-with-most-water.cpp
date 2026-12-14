#include <vector>
#include <iostream>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size() - 1;
        int currMax = 0;
        while ( left < right){
            if(min(heights[left], heights[right]) * (right - left) > currMax ){
                currMax = min(heights[left], heights[right]) * (right - left);
            }else
            if(heights[left] < heights[right]){
                left++;
            }else {
                right--;
            }
        }
        return currMax;
    }
};


int main(int argc, char const *argv[])
{
    Solution sol;
    vector<int> inp = {1,7,2,5,4,7,3,6} ;
    cout << sol.maxArea(inp);
    return 0;
}
