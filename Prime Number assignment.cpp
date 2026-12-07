#include <iostream>
using namespace std;

int main() {
  long long number;

  cout << "Enter a positive integer: ";
  if (!(cin >> number)) {
    cerr << "Invalid input." << endl;
    return 1;
  }

  if (number < 2) {
    cout << number << " is not a prime number." << endl;
    return 0;
  }

  bool isPrime = true;
  for (long long divisor = 2;
       divisor <= number / divisor;
       ++divisor) {
    if (number % divisor == 0) {
      isPrime = false;
      break;
    }
  }

  if (isPrime) {
    cout << number << " is a prime number." << endl;
  } else {
    cout << number << " is not a prime number." << endl;
  }

  return 0;
}