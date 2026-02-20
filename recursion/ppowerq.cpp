#include <bits/stdc++.h>
using namespace std;
int f(int p , int q){
    // base case
    if(q == 0){
        return 1;
    }

    // self work and assumption
    int res = f(p, q/2);
    if(q%2 == 0){
    return ((res*res));
    }
    else {
        return p * res*res;

    }
}
int main(){
    int p, q;
    cin>>p>>q;
    int ans = f(p,q);
    cout<<ans<<endl;






    return 0;
}