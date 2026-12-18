#include<stdio.h>

int setbit(int m){
    int count = 0;
    while(m > 0){
        if (m%2 == 1){
            count++;
        }
        m = m/2;
    }
    return count;
}

int main(){
    int m;
    printf("Give the number");
    scanf("%d", &m);
    printf("Set bit of %d is %d\n",m,setbit(m));
    return 0;
}