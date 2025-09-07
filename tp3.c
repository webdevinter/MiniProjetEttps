#include <stdio.h>
// void inversechaine(char t[]){
//     for(int i=4;i>=0;i--){
//         printf("%c",t[i]);
//     }
// }
int main(){
// char t[5]={'h','e','l','l','o'};
// inversechaine(t);
int *ptr;
int i=2;
ptr=&i;
printf("ladreese de i est :%u\n",&i);
printf("la valeur de i est %d",i);
printf("\n------------------------------------\n");
printf("ladreese de i est :%u\n",ptr);
printf("la valeur de i est %d",*ptr);
    return 0;
}