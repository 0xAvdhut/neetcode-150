#include <vector>
#include <iostream>

using namespace std;

class Solution {
public:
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
    vector<int> res = {0,30,30,30,30,30,30,30,0};
    vector<int> resu;
    
    resu =  sol.productExceptSelf1withDivision(res);
    for( int el : resu){
        cout << el;
    }
    return 0;
}
