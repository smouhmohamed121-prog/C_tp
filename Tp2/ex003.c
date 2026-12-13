#include <stdio.h>
#define newl "\n"

int fibonacci (int nomber);// fibonacci recursive 
int fib_array (int number); // fibonacci par tableau
int fib_optimizer(int number); // fibonacci optimizer
int main(void){
    int num;
    printf ("Enter un nomber : ");
    scanf("%d",&num);

    printf("Le fibonacci de %d est : %d",num,fibonacci(num));
    
    printf (newl);
    printf("Le fibonacci de %d on utilisant le taleau est : %d",num,fib_array(num));

    printf(newl);
    printf("Le fibonacci de %d on utilisant l'optimization est : %d",num,fib_optimizer(num));

return 0;}


int fibonacci (int nomber){
    if (nomber == 0) return 0;
    else if (nomber == 1) return 1;
    else return fibonacci(nomber-1) +fibonacci(nomber-2);
}
int fib_array (int number){
    int array [number+1];
    array[0] = 0;
    array [1]= 1;
    int i ; 
    for (i=2;i<number+1 ; i++){
        array[i]=array[i-1]+array[i-2];
    }
    return array[number];
}

int fib_optimizer(int number){
    int a,b,c,temp;
    int i ;
    a = 0;
    b = 1;
    for (i=0 ; i<number;i++){
        temp = a ;
        a = a+b;
        b = temp ;
    }
    return a ;

}