/*#include <stdio.h>
int add(int a, int b) {
    return a + b;
}
int main(){
printf("%d", add(5, 3));
return 0;
}
*/
//is palindrome
#include <stdio.h>
int ispalindrome(int n) {
    if (n<0) return 0;

    int rev = 0; 
    int orig =n;

    while (n > 0) {
        rev=rev*10+n%10;
        n=n/10;
    }
        return rev==orig;
}
int main() {
    printf("%d", ispalindrome(127));
    return 0;
}
