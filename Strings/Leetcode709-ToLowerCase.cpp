#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string toLowerCase(string s) {
        int n = s.length();
        for(int i = 0; i < n; i++){
            char ch = s[i];
            if(ch >= 'a' && ch <= 'z'){
                continue;
            }else if(ch >= 'A' && ch <= 'Z'){
                s[i] = ch - 'A' + 'a' ;
            }else{
                continue;
            }
        }
        return s;
    }
};