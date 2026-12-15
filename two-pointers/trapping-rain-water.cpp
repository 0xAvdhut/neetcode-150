#include <vector>
#include <iostream>
using namespace std;


class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> res(height.size());
        vector<int> suffixMinuxPrefix(height.size(), 0);

        for(int i = 0 ; i<  height.size(); i++){
            int max = 0;
            for(int j = i; j < height.size(); j++){
                if(height[j] > max){
                    max = height[j];
                }
            }
            suffixMinuxPrefix[i] = max;
            // cout<<suffixMinuxPrefix[i];
           
        }

        for(int i = 0 ; i< height.size(); i++){
            int max = 0;
            for(int j = 0 ; j < i; j++){
                if(height[j] > max){
                    max = height[j];
                }
            }
            if(suffixMinuxPrefix[i] - max > 0){

                suffixMinuxPrefix[i] = suffixMinuxPrefix[i] - max;
            }
            cout << suffixMinuxPrefix[i];
            // cout << max;

        }
        return 0;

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
