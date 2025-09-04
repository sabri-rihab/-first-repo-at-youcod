#include <stdio.h>
#include <stdlib.h>

// --------------------challange_1---------------------
void Somme(int a, int b){
    // int num1,num2;
    // printf("entrer le 1er nombre : ");
    // scanf("%i",&num1);
    // getchar();
    // printf("entrer le 2eme nombre : ");
    // scanf("%i",&num2);

    printf("la somme est : %i", a+b);

}

/*-------------------challange_2-----------------*/
void Multiplication(int a, int b){
    printf("%i * %i = %i",a,b,a*b);
};

/*--------------------challange_5-----------------*/
void Factorial(){
    int num , resultat = 1;
    start :
    printf("entrer un nombre : ");
    scanf("%i",&num);
    if(num >= 0){
    for(int i=num; i>0 ; i--){
        resultat *=i;
        num--;
    }
    printf("%i", resultat);
}else{
    printf("choisi un nombre positif\n");
    goto start;
}
}
/*----------------------challange_6---------------*/
void Fibonacci(){
    int i, n, f=0, fp=1, fpp;
    printf("saisir le nbre n : ");
    scanf("%d",&n);
    if(n==0){
    printf("%d",f);
    }
    if(n==1){
    printf("%d",fp);
    }
    for(i=0;i<=n;i++){
        fpp = f + fp;
        printf("%d ",fpp);
        f = fp;
        fp = fpp;

    };

}

int main() {

    //Somme(1,2);
    // Multiplication(5,4);
    Factorial();

    return 0;
}
