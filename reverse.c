#include<stdio.h>
#include<string.h>

int main(){

char c[100]; 

printf("enter the name: ");
scanf("%99s", c);

int length = strlen(c);
printf("Reverse string: ");
for (int i = length - 1; i >= 0; i--){
    printf("%c", c[i]);
}
printf("\n");
return 0;
}



