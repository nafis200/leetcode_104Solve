
#include<bits/stdc++.h>
using namespace std;
int myAtoi(string s) {
    int n = s.size();
    int sign = 1;
    int i = 0;
    while(s[i] == ' '){
        i++;
    } 
    if(s[i] == '+'){
        sign = 1;
        i++;
    }
    else if(s[i] == '-'){
        sign = -1;
        i++;
    }
    long long num = 0;
    while(i < n && isdigit(s[i])){
        num = num * 10 + s[i] - '0';
        if(1LL * sign * num <= INT_MIN){
            return INT_MIN;
        }
        if(1LL * sign * num >= INT_MAX){
             return INT_MAX;
        }
        i++;
    }
    return num * sign;
}
int32_t main(){
    string s = " -042";   

    cout << myAtoi(s) << "\n";
}