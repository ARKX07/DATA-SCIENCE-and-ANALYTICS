#include <stdio.h>
#include <stdbool.h>

int add(int a);

int main() {
        int num;
        printf("Enter a number: ");
        scanf("%d", &num);

        int happy;
        happy = add(num);
        while(true) {
                if (happy == 1) {
                        printf("Number is happy");
                        break;
                }
                else if (happy !=1 ) {
                        happy = add(happy);
                }
                else if (happy !=1 && happy == 4) {
                        printf("Number is not happy");
                }
        }

}

int add(int a) {
        int sum = 0;
        int r = 0;
        while (a > 0) {
                r = a%10;
                sum += r*r;
                a = a/10;
        }
        return sum;
}
