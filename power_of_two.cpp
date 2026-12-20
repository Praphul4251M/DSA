// Figure out how to find if a number is power of 2 without any loop

/*
The trick is (x & (x - 1)) == 0. A power of 2 has exactly one bit set, and subtracting 1 flips that bit to 0 and every lower bit to 1, so the AND of the two is 0. Any other positive number has a higher bit that survives the AND. You also need x > 0, because 0 would pass the bit test but isn't a power of 2.

For example, with x = 8, 1000 & 0111 = 0000, so it is a power of 2. With x = 6, 110 & 101 = 100, which is non-zero, so it is not.
*/


#include <iostream>
using namespace std;

// Check if a number is a power of 2 without any loop.
bool isPowerOfTwo(int x) {
    return x > 0 && (x & (x - 1)) == 0;
}

int main() {
    int x;
    cout << "Enter an integer: ";
    cin >> x;

    if (isPowerOfTwo(x))
        cout << x << " is a power of 2" << endl;
    else
        cout << x << " is not a power of 2" << endl;

    return 0;
}
















