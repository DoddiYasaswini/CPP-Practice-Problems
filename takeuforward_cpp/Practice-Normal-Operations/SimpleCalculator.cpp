/* Given two integers \(A\) and \(B\) (\(B > 0\)), you need to perform five basic arithmetic operations and print all five results on the same line separated by spaces in the following order:
  1. Addition 
  2. Subtraction
  3. Multiplication
  4. Integer Division
  5. Modulo (Remainder)
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long A, B;
    cin >> A >> B;

    cout << (A + B) << " " 
         << (A - B) << " " 
         << (A * B) << " " 
         << (A / B) << " " 
         << (A % B);

    return 0;
}
