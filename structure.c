#include <stdio.h>
#include <ctype.h>
#include <string.h>


/*------------------Menu----------------*/
void Menu(){
        printf("\033[0;33mMenu :\033[0m \nAjouter un livre : 1 \nLa liste les livres : 2\nModifier un livres  : 3\nSupprimer un livres : 4\nChercher un livres : 5\nTotale des livres : 6\n\033[0;33m****************************************************\n \033[0m");

}
/*------------------ajouter----------------------*/
void Ajouter(){
    struct Livre
    {
        char titre[50];
        char auteur[50];
        float prix;
        int quantite;
    };

    struct Livre l;

    printf("\nTitre du livre : ");
     fgets(l.titre, sizeof(l.titre), stdin);
     l.titre[strcspn(l.titre, "\n")] = '\0';

    printf("\nauteur du livre : ");
     fgets(l.auteur, sizeof(l.auteur), stdin);
     l.auteur[strcspn(l.auteur, "\n")] = '\0';

     printf("\nprix du livre : ");
     scanf("%f", &l.prix);
     getchar();

     printf("\nfloat du livre : ");
     scanf("%i", &l.quantite);

    printf("titre : %s, auteur : %s, prix : %0.2f, quantite : %i\n", l.titre,l.auteur,l.prix,l.quantite);


}
/*--------------------------------Lister--------------------------------------*/
void Lister(){}
/*--------------------------------Chercher----------------------------*/
/*-----------------*/
int main() {
    Menu();
    int choice;
    printf("choisi une valaur : ");
    scanf("%i", &choice);

    switch (choice)
    {
    case 1:
        Ajouter();
        break;
    case 2:
        break;
    case 3:
        break;
    case 4:
        break;
    case 5:
        break;
    case 6:
        break;
    
    default:
        break;
    }
    


     

}
