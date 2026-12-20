/*Problem 9 of project euler.*/

#include <iostream>

int main() {
    int sum = 1000;

    for (int a = 1; a < sum / 3; a++) {
        for (int b = a + 1; b < (sum - a) / 2; b++) {
            int c = sum - a - b;

            if (a * a + b * b == c * c) {
                std::cout << "Triplet: " << a << ", " << b << ", " << c << '\n';
                std::cout << "Product: " << (long long)a * b * c << '\n';
                return 0; // Found the unique triplet, exit immediately
            }
        }
    }

    return 0;
}
