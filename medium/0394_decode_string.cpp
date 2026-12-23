//https://leetcode.com/problems/decode-string/
#include <iostream>
#include <string>
#include <stack>
using namespace std;
class Solution {
public:
    string decodeString(string s) {
        stack<int> num;
        stack<string> parts;
        string part="";
        string temp="";
        int number = 0;
        for(int i = 0; i<s.length();++i){
            if(isdigit(s[i])){
                number*=10;
                number+=s[i]-'0';
            }else if(s[i]=='['){
                num.push(number);
                number = 0;
                parts.push(part);
                part="";               
            }else if(isalpha(s[i])){
                if(num.size()==0){
                    part+=s[i];
                    continue;
                }
                part += s[i];
            }else if(s[i]==']'){
                temp="";
                for(int j = 0;j<num.top();++j){
                    temp +=part;
                }

                num.pop();
                if(parts.size()!=0){
                    part=parts.top()+temp;
                    parts.pop();
                }
            }   
        }
        return part;
    }    
};