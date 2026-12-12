/* Initialize an integer variable N to store the value.
Read the integer from the standard input using cin >> N;.
Pass this integer to our core logic class method.
Print the exact same integer to the output using cout << N; and append a new line using endl or \n */
#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"Enter a number: ";
  cin>>n;
  cout<<"Entered number: "<<n<<endl;
  return 0;
}
