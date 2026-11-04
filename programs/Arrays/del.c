#include<stdio.h>
int main(){
    int a[6]={1,2,3,4,5,0};
    int i;
    for (int i = 0; i < 5; i++)
    {
        if (a[i]==4)
        {
            a[i]=a[i+1];
        }
    }
    a[4]='\b';
    
for (int i = 0; i < 5; i++)
{
    printf("%d",a[i]);
}

}