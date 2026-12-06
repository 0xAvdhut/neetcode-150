#include <vector>
#include <iostream>

using namespace std;


class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int r = numbers.size() -1;

        while(l < r){
            int currSum = numbers[l] + numbers[r];
            
            if(currSum > target){
                r--;
            }else if ( currSum < target){
                l++;
            }else {
                return {l+1, r+1};
            }
       
        }
        return {};
    }   
};


int main(int argc, char const *argv[])
{
    Solution sol;
    vector<int> inp = {1,2,3,4};
    for(int c : sol.twoSum(inp, 3)){
        cout << c;
    };
    return 0;
}
