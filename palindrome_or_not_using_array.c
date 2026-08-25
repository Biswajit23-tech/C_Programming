//if an array arr contains n elements, then check if the given array is a palindrome or not

#include <stdio.h> 
void palindrome(int arr[], int n){
    int flag = 0;
    for (int i = 0; i <= n / 2 && n != 0; i++) {
        if (arr[i] != arr[n - i - 1]) {
            flag = 1;
            break;
        }
    }
    if (flag == 1)
        printf("\nNot Palindrome");
    else
        printf("\nPalindrome");
}
int main()
{
    int arr[3] = { 1, 2, 1 };
    int n = sizeof(arr) / sizeof(arr[0]);
    for(int i=0;i<3;i++)
        printf("%d  ",arr[i]);
    palindrome(arr, n);
    return 0;
}