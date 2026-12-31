
#include<bits/stdc++.h>
using namespace std;
string convert(string s, int numRows) {
    int n = s.size();
    if(numRows == 1){
        return s;
    }
    int cyclelen = 2 * numRows - 2;
    string ans;
    for(int row = 0; row < numRows; row++){
        for(int col = row; col < n; col += cyclelen){
            ans += s[col];
            if(row != 0 && row != numRows - 1 && col + cyclelen - 2 * row < n){
                 ans += s[col + cyclelen - 2 * row];
            }
        }
    }
    return ans;
}
int32_t main(){
   string s = "PAYPALISHIRING";
   int numRows = 3;
   cout << convert(s, numRows) << "\n";
}


//  0        4         8        12

//  1    3   5    7    9    11  13

//  2        6         10   


//  2 * row - 2
//  4

//  5 - 2 * i