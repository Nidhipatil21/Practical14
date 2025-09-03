#include<stdio.h>
#include<string.h>
int main(){
    int T;
    char M[4];
    int D,Y;
printf("\nEnter date in format(DD MMM YYYY)"); 
printf("\nHow many dates you want to check: ");
scanf("%d",&T);
for(int i=0;i<T;i++){
    printf("Enter the date: ");
    scanf("%d%s%d",&D,&M,&Y);
    


if(D >= 27 && D <= 31 && strcmp(M, "AUG") == 0)
{
        printf("YES");}
    
    else if(D >= 1 && D <= 6 && strcmp(M, "SEP") == 0){
        printf("YES");}
        else{
            printf("NO");
        }
}
    
    
}
    
