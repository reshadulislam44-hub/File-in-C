#include<stdio.h>
int main(){
    FILE *p;
    int n;
    scanf("%d",&n);
    p=fopen("new.txt","w");

    fprintf(p,"%d",n);

    printf("successfull");

}
