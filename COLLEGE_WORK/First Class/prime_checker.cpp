#include<iostream>
using namespace std;

void is_prime(int num) {
    if (num <= 1) {
        cout << "The number is neither composite nor a prime number.";
        return;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            cout << "The number is not a prime number.";
            return; // Exit as soon as we find a factor
        }
    }

    cout << "The number is a prime number.";
}

int main() {
    cout << "Enter a number to check if it is prime: ";
    int num;
    cin >> num;

    is_prime(num);
    return 0;
}
