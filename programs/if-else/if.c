//find largest number among three numbers using if only and relational operator
#include <stdio.h>
int main() {
    int a,b,c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    

//     // if (a>b>c){
//     //     printf("a is greatest number %d",a);
//     // }
//     // if (a>c){
//     //     printf("a is greatest number %d",a);
//     // }
//     // if (b>a){
//     //     printf("b is greatest number %d",b);
//     // }
//     // if (b>c){
//     //     printf("b is greatest number %d",b);
//     // }
//     // if (c>a){
//     //     printf("c is greatest number %d",c);
//     // }
//     // if (c>b){
//     //     printf("c is greatest number %d",c);
//     // }
//     // if (a==b){
//     //     printf("a is greatest number %d",a);
//     // }
//     // if (b==c){
//     //     printf("b is greatest number %d",b);
//     // }
//     // if (c==a){
//     //     printf("c is greatest number %d",c);
//     }
// if(a>b>c){
//     printf(" a is greatest number%d",a);
// }
// if(b>a>c){
//     printf(" b is greatest number%d",b);
// }
// if(c>a>b){
//     printf("c is greatestnumber%d",c);
// }
// if(a>=b && a>=c){
//  printf("largest number is %d",a);
// }
// if(b>=a && b>=c){
//   printf("largest number is %d",b);
// }
// if(c>=a && c>=b){
//  printf("largest number is %d",c);
// }
if(a>b)
{
    if(a>c){
        printf("largest number is %d",a);
    }
    else{
        printf("largest number is %d",c);
    }
}
else{
    if(b>c){
        printf("largest number is %d",b);
    }
    else{
        printf("largest number is %d",c);
    }
}
return 0;
}


// }


    

