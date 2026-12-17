#include <string>
#include <unordered_set>
#include<set>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s){
        int left = 0;
        int res = 0;
        unordered_set<char> hashset;
        for(int right = 1; right < s.size(); right++){
            while(hashset.count(s[right])){
                hashset.erase(s[left]);
                left++;
            }
            hashset.insert(s[right]);
            res = max(res, right - left +1);
        }
        return res;
    }
    int lengthOfLongestSubstringOLD(string s) {
        /*
            * 1. Discards valid overlapping substrings: Jumping `left = right` and clearing the set
            * ❌ OLD ATTEMPT — Why this fails:
            *    loses characters between the old `left` and `right` (e.g., in "dvdf", it skips 'v'
            *    and misses "vdf"). Must shrink from `left` one-by-one instead.
            * 2. Never updates `res` when no duplicates occur: For strings like "abc", the `else`
            *    block never runs and `res` stays 1.
            * 3. Forgets to re-insert `s[left]` after `hashset.clear()`, leaving the new window's
            *    first character untracked.
        */
        if(s == ""){
            return 0;
        }
        int left = 0;
        int right = 1;
        set<char> hashset ;
        hashset.insert(s[left]);
        int res = 1;
        
        int length = 1;
        while( right < s.size()){
            if(hashset.insert(s[right]).second){
                right++;
                length++;
            }else{
                left = right;
                hashset.clear();
                hashset.erase(s[left]);
                right++;
                res = max(res, length);
                length = 1;
            }
        }
        return res;

    }
};
