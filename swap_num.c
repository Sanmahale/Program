#include<stdio.h>

void swap(int m, int n){
    m = m + n;
    n = m - n;
    m = m - n;
    printf("Add/sub m = %d, n = %d\n", m,n);
}

void swap1(int m, int n){
    m = m ^ n;
    n = m ^ n;
    m = m ^ n;
    printf("XOR m = %d, n = %d\n", m,n);
}

void swap2(int m, int n){
    int temp = m;
    m = n;
    n = temp;
    printf("TEMP m = %d, n = %d\n", m,n);
}

int main(){
    int m = 20;
    int n = 30;
    printf("m = %d, n = %d\n", m,n);
    swap(m,n);
    swap1(m,n);
    swap2(m,n);
    return 0;
}