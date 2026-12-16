#include <vector>
#include <iostream>
using namespace std;


class Solution {
public:
    int trap(vector<int>& height) {

        // PREFIX SUFFIX APPROACH NOT A TWO POINTER 

        // TODO:  Solve using two pointer approach
        int n = height.size();

        vector<int> prefix(n);
        vector<int> suffix(n);

        
        prefix[0] = height[0];
        for(int i = 1; i < n; i++){
           prefix[i] = max(prefix[i-1], height[i]);
        }

        suffix[n-1] = height[n-1];
        for(int i = n-2; i >=0; i--){
            suffix[i] = max(suffix[i+1],height[i]);
            
        }
        int res = 0;

        for(int i =0; i< n; i++){
            res += min(suffix[i], prefix[i]) - height[i];
        }

        return res;

    }
    int trapOg(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int total = 0;
        int ascCurrMax = 0;
        int decCurrMax = 0;

        // going correct till now I guess now replicate same for the right pointer
        while(left < height.size() - 1){
            if(height[left+1] >= max(height[left], ascCurrMax)){
                left++;
            }else{
                left++;
                ascCurrMax = max(height[left -1], height[left+1]);
                total +=  min(height[left -1], height[left+1]) - height[left];
            }
            if(height[right-1] > height[right]){
                right--;
            }else{
                right--;
                decCurrMax = max(height[right -1], height[right+1]);
                total +=  min(height[right -1], height[right+1]) - height[right];
            }
            
        }
        return total;
    }
};


int main(int argc, char const *argv[])
{
    Solution sol;
    vector<int> input = {0,2,0,3,1,0,1,3,2,1};
    sol.trap(input);
    return 0;
}
