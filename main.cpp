// #include <iostream>
// using namespace std;
//#include <cmath>
// long long power(int x,int y) {
//      if (y == 0)return 1;
//      if (y % 2 == 0)return power(x * x, y / 2);
//      return x * power(x, y - 1);
// }
// int main() {
//      int x,y;
//      cout << "Enter base and exponent";
//      cin >> x >>y;
//     cout << "Result:" << power(x,y);
//      return 0;
// }
// Problem 2
//  int rN(int n, int r = 0) {
//      if(n == 0)
//          return r;
//      int lastDigit =n % 10;
//      r =r * 10 +lastDigit;
//      return rN(n/ 10,r);
//  }
// int main() {
//      int n;
//      cout <<"Enter a number";
//      cin >> n;
//      int sign = (n < 0) ?-1 :1;
//      n = abs(n);cout << "Reversed number " << sign * rN(n);
//     return 0;
//  }
// problem 3
// int reverse(int n, int rev= 0) {
//     if (n == 0)
//         return rev;
//     return reverse(n/ 10, rev* 10 + (n % 10));
// }
// bool palindrome(int n){
//     if (n < 0) n= -n;
//     return n== reverse(n);
// }int main() {
//     int n;
//     cout << "enter number";
//     cin >> n;
//     if (palindrome(n))cout <<"palindrome";
//     else cout << "not palindrome";
//     return 0;
// }
//problem 4
// bool prime (int n,int i=2  ) {
//     if (n <=2) return (n==2);
//     if (n % i ==0 ) return false ;
//     if (i*i>n ) return true ;
//     return prime ( n,i+1);
//     }
// int main() {
//     int n;
//     cout<<"Enter a number";
//     cin >>n;
//     if (prime(n))cout << "Prime";
//     else cout << "Not prime";
// }
// problem 5
// int Even(int n) {
//     if (n == 0) return 0;
//     if (n % 2 == 0) return 1 + Even(n - 1);
//     return Even(n - 1);
// }
// int main() {
//     int n;
//     cout << "Enter a number";
//     cin >> n;
//     cout << "Number of even numbers:" << Even(n);
// }
// problem 6
//
// int product(int n) {
//     if (n == 0) return 1;
//     return (n % 10) * product(n / 10);
// }
// int main() {
//     int n;
//     cout << "Enter a number";
//     cin >> n;
//     if (n < 0) n = -n;
//     cout << "Product of digits: " << product(n);
// }
// problem 7
// bool power(int n) {
//     if (n == 1) return true;
//     if (n == 0 || n % 2 != 0) return false;
//     return power(n / 2);
// }
// int main() {
//     int n;
//     cout << "Enter a number";
//     cin >> n;
//     if (power(n)) cout << "Power of 2";
//     else cout << "Not power of 2";;
// }
//problem 8
// bool up(int n) {
//     if (n < 10) return true;
//     int last = n % 10;
//     int secondLast = (n / 10) % 10;
//     if (secondLast >= last) return false;
//     return up(n / 10);
// }
// int main() {
//     int n;
//     cout << "Enter a number";
//     cin >> n;
//     if (up(n)) cout << "going up fast ";
//     else cout << "Not going up fast ";
// }
//problem 9
// int zeros(int n) {
//     if (n == 0) return 0;
//     int last = n % 10;
//     if (last == 0) return 1 +zeros(n / 10);
//     return zeros(n / 10);
// }
// int main() {
//     int n;
//     cout << "Enter a number";
//     cin >> n;
//     if (n == 0) cout << "Number of zeros: 1";
//     else {
//         if (n < 0) n = -n;
//         cout << "Number of zeros: " << zeros(n);
//     }
// }