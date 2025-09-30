#include<stdio.h>
#include<conio.h>
#include<string.h>
int main(){

char ch;
char pass[20];
char saved_pass[20];
int i=0;
start:
while(1)
{
ch=getch();
if(ch==13)
{
    pass[i]='\0';
    break;
}
else
{
    pass[i++]=ch;
    printf("*");
}
}

printf("You Entered : %s\n ", pass);

FILE * ptr;
ptr=fopen("password.txt","r");
fscanf(ptr,"%s",saved_pass);

printf("Saved Password : %s\n", saved_pass);
int l =strcpm(pass,saved_pass);
if(l==0)
{
    printf("LOGIN SUCCESSFUL\n");
}
else
{
    printf("INCORRECT PASSWORD\n");
    goto start;
}

return 0;
}