#include <string>
#include <cctype>

using namespace std;

class Solution {
public:
bool alphaNum(char c) {
        return (c >= 'A' && c <= 'Z' ||
                c >= 'a' && c <= 'z' ||
                c >= '0' && c <= '9');
    }
    bool isPalindrome(string s) {\
       int l = 0;
       int r = s.size()-1;

       while(l < r ){
        while(l < r && !alphaNum(s.at(l))){
            l++;
        }
        while( r > l && !alphaNum(s.at(r))){
            r--;
        }
        if(tolower(s.at(l)) != tolower(s.at(r))){
            return false;
        }
        l++;r--;
       }
       return true;
    }
};
