/*

Contexte : Créez un programme qui :
●​ Demande à l'utilisateur de saisir un nom et un numéro de téléphone.
●​ Stocke ces informations dans une chaîne formatée.
●​ Affiche tous les contacts ajoutés.​
Bonus : Ajoutez une fonction de recherche par nom.​
Exemple d'exécution :
--- Gestionnaire de Contacts ---
1. Ajouter un contact
2. Afficher tous les contacts
3. Rechercher un contact
4. Quitter
Choix : 1
Nom : Alice
Numéro : 0612345678
Contact ajouté avec succès!

*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "MyLib.h"






int main()
{


int choix , fin ;

while(1)
{
    menu_choix();
    printf("Vueillez entrez votre choix : ");
    scanf("%d" , &choix);

    switch(choix)
    {
        case 1 :
            ajouter();
            break;
        case 2 :
            affichage_contact();
            break;
        case 3 :
            Rechercher_contact();
            break;
        case 4 :
            Modifier_contact();
            break;
        case 5 :
            suprimer_contact();
            break;
        case 6: 
            system("clear");
            printf("fin programme ......\n");
            exit(0);
            break;
        default :
            do{
                printf("choix incorrect ! , veuillez ressayez..\n\n");
                ajouter();
            }while(!choix);
    }
}




    return 0;
}

