#include<stdio.h>

int main(){
    int m = 1011;
    int n = 1001;
    printf ("Before \nM = %d,\nN = %d", m,n);
    m = m ^ (m ^n);
    printf ("\nAfter \nM = %d,\nN = %d", m,n);

    return 0;
}