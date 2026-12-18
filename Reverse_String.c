#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    char s[n+1];
    fgets(s,sizeof(s),stdin);
    int left = 0;
    int right = n - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("\"%c\"", s[i]);
        if (i < n - 1) {
            printf(",");
        }
    }
    printf("]\n");

    return 0;
}

