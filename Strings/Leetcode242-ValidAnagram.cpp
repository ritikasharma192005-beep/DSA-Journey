#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        int m = s.length();
        int n = t.length();
        if(m != n){
             return false;
        }

        int count[26];
        for(int i = 0; i < m ; i++){
            int index = s[i]-'a';
            count[index]++;
        }

        for(int i = 0; i < n ; i++){
            int index = t[i]-'a';
            if(count[index] == 0){
                return false;
            }
            count[index]--;
        }
        return true;
    }
};