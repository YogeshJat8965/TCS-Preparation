#include<bits/stdc++.h>
using namespace std;

int main(){

  int N;
  cin>>N;
  vector<int>nums;
  unordered_map<int,bool>check;
  for( int i=0; i<N; ++i ){
    int ele;
    cin>>ele;
    nums.push_back(ele);
  } 
  for( int i=0; i<N; ++i ){
    if( check[ nums[i] ] == 0 ){
      check[ nums[i] ] = 1;
      cout<<nums[i]<<endl;
    }
  }

  return 0;
}