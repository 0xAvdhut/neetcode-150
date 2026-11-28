#include <vector>
#include <iostream>

using namespace std;

class Solution {
public:
 vector<int> productExceptSelfwithprefixsuffix(vector<int>& nums) {

        // I made it worse here by adding 2 for loops for prefix and suffix and more 2 inner while for calculating muliplication answer each time instead of keeping a left and right live count in the memory itself. 
        // also I started by prefix instead of suffix. i.e multiplcation and storing of right side
        int size1 = nums.size();
        vector<int> res(size1);
       
        int left_mul = 1;
        for(int i= 0; i < size1; i++){
            res[i] = left_mul;
            left_mul *=nums[i];
        }

        int right_mul = 1;
        for(int i = size1 -1; i >=0; i--){
            res[i] = right_mul * res[i];
            right_mul *= nums[i];
        }
        return res;

    }
    vector<int> productExceptSelf1withDivision(vector<int>& nums) {
        int mul = 1;
        for(int num : nums){
            if(num == 0){
                mul = 0;
                break;
            }
            mul *= num;
        }
        vector<int> res(nums.size(), mul);
        for(int i = 0; i < nums.size(); i++){
            if(nums.at(i) != 0){
                res.at(i) = res.at(i)/nums.at(i) ;
            } else {
               vector<int> cp =  nums;
               cp[i] = 1;
               int j = 1;
               for(int num: cp){
                j*=num;
               }
              res.at(i) = j;
            }
        }
        return res;
    }
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res = {};
        vector<int> temp;

        while(res.size() < nums.size()){
            temp = nums;
            temp.erase(temp.begin()+ res.size());
            int resi = 1;
            for(int element : temp){
                resi *= element;
            }
            res.push_back(resi);
            resi = 1;
        }
        return res;
    }
};


int main(int argc, char const *argv[])
{
    Solution sol;
    vector<int> res = {1,2,4,6};
    vector<int> resu;
    
    resu =  sol.productExceptSelfwithprefixsuffix(res);
    for( int el : resu){
        cout << el;
    }
    return 0;
}
