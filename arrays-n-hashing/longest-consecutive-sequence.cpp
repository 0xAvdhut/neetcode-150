#include <vector>
#include <unordered_set>
#include <set>
#include <iostream>
using namespace std;
class Solution {
public:
    
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> res(nums.begin(), nums.end());

        int maxC = 0;

        for(int num : res){
            if(res.find(num-1) == res.end()){
                int length = 1;

                while(res.find(num + length) != res.end()){
                    length++;
                }
                maxC = max(maxC, length);
            }
        }
        return maxC;
    }

    int longestConsecutiveOLD(vector<int>& nums) {

        // TIME COMPLEXITY for the the Sorted set is O(n logn)

        if(nums.size() == 0){
            return 0;
        }
        set<int> res;

        for( int num : nums){
            res.insert(num);
        }
        int max = 1;
        int tempMax = 1;
        int past;
        for(int num : res){
            cout << num;
            if(num - past == (1 || -1)){
                tempMax++;
                if(tempMax > max){  max = tempMax; } ;
            }else {
                tempMax = 1;
            }
            past = num;

        }
        return max;

    }
};


int main(int argc, char const *argv[])
{
    Solution sol;
    vector<int> vec = {2,20,4,10,3,4,5};
    cout << sol.longestConsecutive(vec);
    return 0;
}
