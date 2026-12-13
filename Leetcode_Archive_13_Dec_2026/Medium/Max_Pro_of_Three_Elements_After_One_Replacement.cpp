#include <bits/stdc++.h>
using namespace std;
long long maxProduct(vector<int> &nums){
    long long m1 = 0;
    long long m2 = 0;
    for(int x: nums){
        if(abs(x) > m1){
            m2 = m1;
            m1 = abs(x);
        }else if(abs(x) > m2){
            m2 = abs(x);
        }
    };
    return m1*m2*(1e5);
}
int main(){
    return 0;
}
 // Qn : You can replace one num with any num from [-1e5,1e5], Return the max 3-digit Sum from the new Array
 // Soln : Find the two abs max nums ,mul with 1e5.
