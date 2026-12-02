#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[100];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool palindrome = true;

    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) {
            palindrome = false;
            break;
        }
    }

    if (palindrome)
        cout << "The array is a palindrome.";
    else
        cout << "The array is not a palindrome.";

    return 0;
}
