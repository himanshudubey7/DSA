//ques: given an array and a window size K , you have to select consecutive 'k' elements such that sum is maximized

//author : Ghosty :D
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int main()
{
    int n , k;
    cin>>n>>k;
  vector<int> ar(n);
  for(int i= 0;i<n;i++){
    cin>>ar[i];
  }
  int sum = 0;

int l = 0;
int r = k-1;
for(int i= 0;i<k;i++){
    sum+=ar[i];
}
int max_sum = sum;
while(r<n-1){

    //moving of window
    sum = sum-ar[l];
    l++;
    r++;
    sum+= ar[r];
    max_sum = max(max_sum , sum);
}
cout<<max_sum<<endl;


    
return 0;
}