// 
#include<stdio.h>
#include<conio.h>
int main() {
    for(int i = 48; i <= 122; i++) {
        if((i >= 48 && i <= 57) || (i >= 65 && i <= 90) || (i >= 97 && i <= 122)) {
            printf("\n%d %c", i, i);
        }
    }
    return 0;
}
