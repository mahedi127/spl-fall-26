#include<stdio.h>
int main(){


int a[5]={1,2,3,4,5},b[5]={1,2,3,4,5},g=0;

for(int i=0;i<5;i++)

{

if(a[i]!=b[i])
{g++;}


}

if(g==0)
printf("Match");
else
{printf("not match");}










return 0;
}
