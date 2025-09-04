#include <stdio.h>
#include <string.h>
#include <stdlib.h>



int main() {
    char titreL[30],auteurL[30],prixL[30],qantiteL[30];
    int choix;
    int lenght=0;
    char recherche[30];
    char reponse;
    char Titres[50][50],Auteurs[50][50],Prix[50][20], Qantites[50][20];
    

    start:
    
    printf("\033[0;33mMenu :\033[0m \nAjouter un livre : 1 \nLa liste les livres : 2\nModifier un livres  : 3\nSupprimer un livres : 4\nChercher un livres : 5\nTotale des livres : 6\n\033[0;33m****************************************************\n \033[0m");
    scanf("%i", &choix);
    getchar();

    
    
    switch(choix){
    /*----------------------Ajouter------------------------*/
        case 1:
            printf("enter le titre du livre :");
            fgets(Titres[lenght], sizeof(Titres[lenght]), stdin);
            Titres[lenght][strcspn(Titres[lenght], "\n")] = '\0';
            
            printf("enter l'auteur du livre :");
            fgets(Auteurs[lenght], sizeof(Auteurs[lenght]),stdin);
            Auteurs[lenght][strcspn(Auteurs[lenght], "\n")] = '\0';
            
            printf("enter le prix du livre :");
            fgets(Prix[lenght], sizeof(Prix[lenght]), stdin);
            Prix[lenght][strcspn(Prix[lenght], "\n")] = '\0';
            
            printf("enter la quantité du livre :");
            fgets(Qantites[lenght], sizeof(Qantites[lenght]), stdin);
            Qantites[lenght][strcspn(Qantites[lenght], "\n")] = '\0';
            
            lenght++;

    
            printf("\033[0;32mle livre a été ajouter!\033[0m\n");
        
        
            printf("\033[0;33mto continue press Y:\033[0m");
            scanf(" \t%c",&reponse);
            getchar();
            if(reponse == 'y'){
                system("cls");
                goto start;
            }

        
        
            break;

    //---------------------Lister----------------------------
    case 2:
        printf("Titre\tauteur\tprix\tquantité\n");
        printf("---------------------------------\n");
        for(int i=0; i<lenght ;i++){
            printf("%s\t%s\t%s\t%s\n",Titres[i],Auteurs[i],Prix[i],Qantites[i]);
        }
         printf("\033[0;33mto continue press Y:\033[0m");
        scanf(" \t%c",&reponse);
        getchar();
        if(reponse == 'y'){
        goto start;
        }

        break;
    //----------------------Modifier----------------------------------
     case 3:
        printf("entrer le titre de livre à modifier : ");
        fgets(recherche, sizeof(recherche), stdin);
        recherche[strcspn(recherche, "\n")] = '\0';
        
        for(int i=0; i<=lenght; i++){
            if(strcmp(Titres[i],recherche) == 0){
                printf("enter la nouvelle quantité:");
                fgets(Qantites[i], sizeof(Qantites[i]), stdin);
                Qantites[i][strcspn(Qantites[i], "\n")] = '\0';
                
                // strcpy(Qantites[i], qantiteL);
                printf("\033[0;32mle livre a été modifier\033[0m\n");
                break;
                
            }else{
                printf("ce livre n'existe pas\n");
            }
        }
        printf("\033[0;33mto continue press Y:\033[0m");
        scanf(" %c",&reponse);
        getchar();
        if(reponse == 'y'){
            system("cls");
            goto start;
        }

         break;
    //--------------------------Supprimer--------------------------
    case 4:
        printf("entrer le titre de livre à supprimer : ");
        fgets(recherche, sizeof(recherche), stdin);
        recherche[strcspn(recherche, "\n")] = '\0';
        
        for(int i=0; i<lenght; i++){
            if(strcmp(Titres[i],recherche) == 0){
                for(int j=i; j<lenght-1; j++){
                    strcpy(Titres[i],Titres[i+1]);
                    strcpy(Auteurs[i],Auteurs[i+1]);
                    strcpy(Prix[i],Prix[i+1]);
                    strcpy(Qantites[i],Qantites[i+1]);
                    printf("\033[0;32mnice!!!!!!\033[0m\n");
                }
            lenght--;
            }else{
                printf("le livre n'est pas trouvé!");
            }
        }
        printf("\033[0;33mto continue press Y:\033[0m");
        scanf(" \t%c",&reponse);
        getchar();
        if(reponse == 'y'){
            system("cls");
            goto start;
        }
        break;

    //--------------------Chercher---------------------------  
    case 5:
        printf("enter le nom du livre tu veux chercher :");
        fgets(recherche, sizeof(recherche), stdin);
        recherche[strcspn(recherche, "\n")] = '\0';
        
        for(int i=0; i<lenght; i++){
            if(strcmp(Titres[i],recherche) == 0){
                printf("TTitre\tauteur\tprix\tquantité\n");
                printf("---------------------------------\n");
                printf("%s\t%s\t%s\t%s\n",Titres[i],Auteurs[i],Prix[i],Qantites[i]);
                
            }
        }
        printf("\033[0;33mto continue press Y:\033[0m");
        scanf(" \t%c",&reponse);
        getchar();
        if(reponse == 'y'){
            system("cls");
            goto start;
        
        }
        break;
        /*-----------------------Totale------------------- */
    case 6:
        printf("le nombre des livre est :%i\n",lenght);
        printf("\033[0;33mto continue press Y:\033[0m");
        scanf(" \t%c",&reponse);
        getchar();
        if(reponse == 'y'){
        goto start;
        }

        break;
    default:
        printf("ce choix n'exoste pas\n");
        break;
     
    
    
    
    
    
    

}
    return 0;
}