#include<stdio.h>
#include <string.h>

void string_find(char mstring[1000],char fstring[100]){
    int count = 0;
    int j = 0;
    for (int i = 0; mstring[i] != '\n'; i++)
    {
        if (mstring[i] == fstring [j]){
            j++;
            if (fstring[j] == '\n'){
            count ++;
            j = 0;
            }
        }
        else{
            j = 0;
        }
    }
    if (count == 0){
        printf("\nFind string is not available in main string\n");
    }
    else{
        printf("\nFind string occurrence in main string by %d numbers of time.\n", count);
    }
    
    
}

int main(){
    char main_string[1000];
    char find_string[100];
    printf("\nEnter main strings:- ");
    fgets(main_string,sizeof(main_string),stdin);
    printf("\nEnter find strings:- ");
    fgets(find_string,sizeof(find_string),stdin);

    // main_string[strcspn(main_string, "\n")] = '\0';
    // find_string[strcspn(find_string, "\n")] = '\0';
    
    string_find(main_string,find_string);

    return 0;
}