// challange 3
// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    float c;
    printf("entrer la temperature en C :");
    scanf("%f",&c);
    float k = c + 273.15;
    printf("la temperature en kelvin est :%.2f",k);

    return 0;
}

//challange 5
// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    float c;
    printf("enterer la temperature d'eau :");
    scanf("%f", &c);
    if (c < 0){
        printf("solide");
    }else if(c >= 100){
        printf("gaz");
    }else{
        printf("l'equide");
    }
    return 0;
}



// challenge 6
// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    double a, b;
    printf("enter a:");
    scanf("%lf", &a);
    printf("enter b:");
    scanf("%lf", &b);
    
    printf("a + b = %f \n", a + b);
    printf("a - b = %f \n", a-b);
    printf("a * b =%f \n", a*b);
    if (b  != 0){
        printf("a / b =%f", a/b);
    }else{
        printf("la division est impossible");
    }

    return 0;
}
 //condition
// Online C compiler to run C program online
#include <stdio.h>
#include <ctype.h>


int main() {
    // Write C code here
    char c;
    printf("enter a charachter : ");
    scanf("%c", &c);
    c = tolower(c);
     switch(c){
         case 'a':
         case 'e':
         case 'u':
         case 'o':
         case 'i':
         case 'y':
            printf("voyelle");
            break;
        default :
        printf("c'est pas un voyelle");
        break;
         
     }
    return 0;
}

//challange 5
// Online C compiler to run C program online
#include <stdio.h>
#include <ctype.h>


int main() {
    // Write C code here
    
    int année, mois,jours,heures,minutes, secondes, choix;
    
    printf("entrer un année : ");
    scanf("%d", &année);
    mois = 12*année;
    jours = 365*année;
    heures = 24*jours;
    minutes = 60*heures;
    secondes = 60*minutes;
    
    printf("l'année en mois choisi 1\n lannée en jours choisi 2\n l'année en minutes choisi 3\n l'année en secondes choisi 4\n");
    scanf("%d", &choix);
    switch(choix){
        case 1:
            printf("%i mois", mois);
            break;
        case 2:
            printf("%i jours", jours);
            break;
        case 3:
            printf("%i minutes", minutes);
            break;
        case 4:
            printf("%i secondes", secondes);
            break;
        default :
            printf("choisi un nombre entre 1 et 4");
            break;

        
    }
    
    
    
    return 0;
}

// nombre inverser
#include <stdio.h>
#include <ctype.h>


int main() {
    int num, result;
    printf("enter a number :");
    scanf("%i",&num);
    
    while(num%10 != 0){
        result = num%10;
        num = (num - result)/10;
        printf("%i", result);

    }
    
}
// LES boucle
//EX1
// Online C compiler to run C program online
#include <stdio.h>
#include <ctype.h>


int main() {
    // Write C code here
    int num;
    printf("enter a number:");
    scanf("%d",&num);
    
    for(int i=10; i>=0; i--){
        printf("%d * %d = %d\n",num,i, i*num);
    }

    return 0;
}
// tableaux de multiplication
// Online C compiler to run C program online
#include <stdio.h>
#include <ctype.h>


int main() {
    // Write C code here
    int num;
    printf("enter le nombre des lignes de votre pyramide :");
    scanf("%d",&num);
    
    for(int i=0; i<num; i++){
        for(int j=1)
        printf("%d * %d = %d\n",num,i, i*num);
    }

    return 0;
}
//EX2 incomplete
// Online C compiler to run C program online
#include <stdio.h>
#include <ctype.h>


int main() {
    // Write C code here
    int num;
    int primery;
    int count=0;
    printf("enter le nombre des lignes de votre pyramide :");
    scanf("%d",&num);
    
    for(int i=1; i<200; i++){
        primery = 1;
        for(int j=2; j<=i/2; j++){
            
            if(i%j == 0){
                primery = 0;
                break;
            }
        }
        if(primery){
            // for(int t=0; t<i && count<=num;t++){
                printf("%d\n",i);
                // i--;
            }
            // printf("\n");

        
    }

    return 0;
}



// Online C compiler to run C program online
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#include <stdio.h>
#include <string.h>
int main() {
    // Write C code here
    char titreL[30],auteurL[30],prixL[30],quantiteL[30];
    int x=1;
    char Titres[4]={};
    char Autaurs[4]={};
    char Prix[4]={};
    char Qantites={};

    
    printf("enter le titre du livre :");
    scanf("%c",&titreL);
    fgets(titreL, sizeof(titreL), stdin);
    titreL[strcspn(titreL, "\n")] = 0;
    
    printf("enter l'auteur du livre :");
    scanf("%c",&auteurL);
    fgets(auteurL, sizeof(auteurL),stdin);
    auteurL[strcspn(auteurL, "\n")] = 0;
    
    printf("enter le prix du livre :");
    scanf("%c",&prixL);
    fgets(prixL, sizeof(prixL), stdin);
    prixL[strcspn(prixL, "\n")] = 0;
    
    printf("enter la quantité du livre :");
    scanf("%c",&quantiteL);
    quantiteL[strcspn(quantiteL, "\n")] = 0;
    
    
    printf("TTitre\tauteur\tprix\tquantité");
    for(int i=0; i<x ;i++){
            printf("%c\t", Livre[i]);
            printf("%c\t", Titres[i]);
            printf("%c\t", Prix[i]);
            printf("%c\n", Qantites[i]);
            

        
    }


    return 0;
}