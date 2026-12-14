class Solution {
public:

bool isUgly(int n) {
    if (n <= 0) return false;
    int factors[] = {2, 3, 5};
    for (int i = 0; i < 3; i++) {
        while (n % factors[i] == 0) {
            n /= factors[i];
        }
    }
    return n == 1;
}

int main() {
    int n = 6; // You can change this value to test other cases
    if (isUgly(n)) {
        printf("%d is an ugly number.\n", n);
    } else {
        printf("%d is not an ugly number.\n", n);
    }
    return 0;
}

};