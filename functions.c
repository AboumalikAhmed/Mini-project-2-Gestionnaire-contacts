#define SIZE 50

char Nom[SIZE][SIZE];
char Contact[SIZE][SIZE];
int counter = 0;


int len(char str[] )
{
    int i = 0 ;
    while(str[i] != '\0')
    {

        i++;



    }

    return i;
}



int cmp(char str1[] , char str2[])
{
    
    int j = 0;
    for(int i = 0 ;i < len(str1); i++)
    {
        if(str1[i] != str2[j] || str2[j] == '\0')return 0;

        j++;

    }


    if(str1[j] == '\0')
    {
        return 1;
    }

    else{
        return 0; 
    }

  
}

void modifier_nom()
{
    
    char new_name[SIZE];
    char nom[SIZE];
    int is_trouver = 0 ,i = 0; 


    init :
    printf("Entrez le nom de contact : ");
    scanf("%s", nom);

    for(; i < counter ; i++)
    {
        if(cmp(nom , Nom[i]) == 1){
           is_trouver = 1;

           break;
        }
    } 


    
    if(is_trouver != 1)
    {
        printf("Nom de contact incorrect !!!!\n");
        i = 0;
        goto init;
    }

    printf("Entrez le nouveau nom : ");
    scanf("%s" , new_name);

    
    strcpy(Nom[i] , new_name);
    system("clear");
    printf("Le nom a etait modifier avec succès\n");

    
}

void  modifier_telephone(){
    char new_tele[SIZE];
    char nom[SIZE];
    int is_trouver = 0 , i = 0;

    init :
    printf("Entrez le nom de contact : ");
    scanf("%s", nom);

    for(; i < counter ; i++)
    {
        if(cmp(nom , Nom[i]))
        {
            is_trouver = 1;
            break;
        }
    }

    if(is_trouver != 1)
    {
        printf("Nom de contact incorrect !!!!\n");
        goto init;
    }

    printf("Entrez le nouveau numero de telephone : ");
    scanf("%s" ,new_tele);

    strcpy(Contact[i] , new_tele);
    system("clear");
    printf("Le numero du telephone a etait modifier avec succès\n");
    
}


void Modifier_contact(){




    int select;

    system("clear");
  
    
    puts("1 - Modifier le nom\n");
    puts("2 - Modifier le N de telephone\n");
    
    choix :
    printf("Entrez votre choix : ");
    scanf("%d" , &select);
    
    switch(select)
    {
        case 1 :
        modifier_nom();
        break;
        case 2 :
        modifier_telephone();
        break;
        default :
        printf("choix incorrect !!!!\n");
        goto choix;

    }


}



void menu_choix()
{    
    
     printf("\n\n--- Gestionnaire de Contacts ---\n\n");
     printf("1. Ajouter un contact\n");
     printf("2. Afficher tous les contacts\n");
     printf("3. Rechercher un contact\n");
     printf("4. Modifier un contact\n");
     printf("5. suprimer un contact\n");
     printf("6. Quitter\n\n");
}


void ajouter()
{
    system("clear");

     char is_name[SIZE];
     int is_trouver = 0;
     
    if(counter >= SIZE)
    {
        printf("Il n'ya pas assez d'espace\n");
        return;

    }



     

    printf("Entrez le Nom : ");
    scanf("%s" , is_name);



    for(int i = 0 ; i < counter ; i++)
    {
        if(!strcmp(is_name , Nom[i]))
        {
            is_trouver = 1;
            break;
        }
    }


    if(is_trouver)
    {
        printf("\nLe nom a etait deja dans les contacts\n");
        return;
    }

   
    strcpy(Nom[counter] , is_name);

            numero : 
            printf("Entrez le numero du telephone : ");
            scanf("%s" , Contact[counter]);

            if(len(Contact[counter]) < 10 || len(Contact[counter])> 10)
            {   
                system("cls");
                printf("Entrez un numero de telephone a 10 chiffre\n\n");
                goto numero;
            }
    

    
    
        counter++;
    
        system("clear");
        printf("Contact ajouté avec succès!\n\n");



    }
     
    




void affichage_contact()

{    
    system("clear");

    if(counter == 0)
    {
        printf("list contacts vide !!!!\n");
        return;
    }

    printf("%-15s %-25s\n", "Nom" , "N° Telephone ");
    printf("___________________________________\n");

    for(int i = 0 ; i < counter ; i++)
{   
    printf("%-15s %-25s\n", Nom[i] , Contact[i]);
    printf("___________________________________\n");
}

}


void Rechercher_contact()

{   
  

       if(counter == 0)
    {
        printf("list contacts vide !!!!\n");
        return;
    }

    char is_name[SIZE];
 
    int is_trouver = 0;
    if(counter == 0)
    {  
        printf("aucun persone dans les contacts !!!\n\n");
        return;
    }

    printf("Veuillez entrez le nom : ");
    scanf("%s" , is_name);
  

    system("clear");
 for(int i = 0 ; i < counter ; i++)
    {
        if(cmp(Nom[i] , is_name))
        {
            puts("________________________________");
            printf("\nNom       :   %s\n", Nom[i]);
            printf("\nTelephone :   %s\n", Contact[i]);
            puts("________________________________");
            is_trouver = 1;
            break;
        }
    }



    if(is_trouver != 1)
    {
        printf("Nom invalide , aucun persone dans les contacts !!!!\n");
        return;
    }
}




void suprimer_contact(){

char nom[SIZE];
int is_trouver = 0;

system("clear");
if(counter == 0)
{

 printf("aucun pesonnes pour suprimer!!!\n");
 return;

}

printf("Entrez le nom de contact : ");
scanf("%s" , nom);


for(int i = 0 ; i < counter ; i++)
{
  if(cmp(nom, Nom[i])){
     is_trouver =1;
     for(int j = i ; j < counter -1 ; j++)
     { 
       strcpy( Nom[j] , Nom[j+1]);
     
     }

     counter--;
     break;
  }

}
  if(is_trouver != 1)
  {
    printf("Nom incorrect !!!\n");
    return;
  }

  printf("contact suprimer avec succès\n");







}
