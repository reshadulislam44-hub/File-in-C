#include<stdio.h>
int main(){
int ar[20];
int *aptr;
aptr=ar;
int i=0;
for(i=0;i<20;i++){
    scanf("%d",&ar[i]);
}
for(i=0;i<20;i++){
    printf("%d\n",ar[i]);
}
swap(ar[5],ar[11]);
for(i=0;i<20;i++){
    printf("%d\n",ar[i]);
}

}

int swap (int a,int b){

int temp;
temp=a;
a=b;
b=temp;

}
