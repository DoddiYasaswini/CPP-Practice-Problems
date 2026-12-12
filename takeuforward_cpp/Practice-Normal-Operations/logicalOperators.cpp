/*
You are given two integers a and b, followed by a logical operator op (which can be either "&&" for Logical AND or "||" for Logical OR).
Your task is to evaluate the logical operation between a and b and print the result. */
#include<bits/stdc++.h>
using namespace std;
int main(){
  int a,b;
 string op;
  cout<<"Enter a number:";
  cin>>a;
  cout<<"Enter another number: ";
  cin>>b;
  cout<<"Enter a operator( && or || ): ";
  cin>>op;
  if(op=="&&")
    cout<<(a&&b)<<endl;
  else
    cout<<(a||b)<<endl;
  return 0;
}
