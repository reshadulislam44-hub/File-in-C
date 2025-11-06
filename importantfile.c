#include<stdio.h>
struct student {
char name[20] ;
int age;
float cgpa;


};

int main(){
    struct student s1[10];
    FILE *sp;
    sp=fopen("student.txt","w");

    int i=0;
    for(i=0;i<10;i++){
       printf("name:\n");
        gets(s1[i].name);
        printf("age: \n");
        scanf("%d",&s1[i].age);
        printf("cgpa :\n");
        scanf("%f",&s1[i].cgpa);
       getchar();
    }



    for(i=0;i<10;i++){
        printf("name : %s\n" ,s1[i].name);
        printf("age:  %d\n",s1[i].age);
        printf("cgpa: %.2f\n",s1[i].cgpa);
    }


    for(i=0;i<10;i++){
        fprintf(sp,"%d student\n",i+1);
        fprintf(sp,"name : %s\n" ,s1[i].name);
        fprintf(sp,"age:  %d\n",s1[i].age);
        fprintf(sp,"cgpa: %.2f\n",s1[i].cgpa);
    }

}

