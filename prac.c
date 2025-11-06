#include<stdio.h>
int main(){
      int n;
    scanf("%d",&n);
    getchar();

    char ar[40];
    gets(ar);
    int i=0;

    int count =0;
    while(ar[i]!='\0'){
      if(i==count&& count==n-1){
        ar[i]='z';
        count ++;
        if (count == n-1){
            count=0;
        }
      }
      i++;



    }
    printf("%s",ar);
}
