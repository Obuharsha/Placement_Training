#include <stdio.h>

int main() {
    int nums[100], answer[100];
    int n, product = 1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Left product
    for (int i = 0; i < n; i++) {
        answer[i] = product;
        product = product * nums[i];
    }

    product = 1;

    // Right product
    for (int i = n - 1; i >= 0; i--) {
        answer[i] = answer[i] * product;
        product = product * nums[i];
    }

    // Print answer
    for (int i = 0; i < n; i++) {
        printf("%d ", answer[i]);
    }

    return 0;
}