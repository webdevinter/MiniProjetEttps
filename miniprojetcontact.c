# include <stdio.h>
# include <string.h>
#include <stdlib.h>
struct contact{
     char nom[50];
     char tele[50];
    };
void affichercontact(struct contact *contact,int n){
    for(int i=0;i<n;i++){
        printf("Nom:%s |Numero Telephone:%s \n",contact[i].nom,contact[i].tele);
    }
}
void AjouterContact(struct contact *contact,int n){
    for(int i=0;i<n;i++){
        printf("Donner le Nom:");
        scanf("%s",contact[i].nom);
        printf("Donner le Numero De telephone:");
        scanf("%s",contact[i].tele);
    }
    printf("Contact ajoute avec succes!");
}
void RechercheContact(struct contact *contact,char Nom[],int n){
  for(int i=0;i<n;i++){
    if(strcmp(Nom,contact[i].nom)==0){
        printf("Nom:%s |Numero Telephone:%s \n",contact[i].nom,contact[i].tele);
    }
  }
}
int main(){
    int n;
    char Nom[10];
    int choix;
    printf("donner le nombre de contact que tu peut: ");
    scanf("%d",&n);
   struct contact *contacts = malloc(n * sizeof(struct contact));
    while(1){
     printf("\n --- Gestionnaire de Contacts --- \n");
     printf("1. Ajouter un contact \n");
     printf("2.Afficher tous les contacts \n");
     printf("3. Rechercher un contact \n");
     printf("4. Quitter \n");
     printf("choisi le numero de loppertion que tu peut:");
     scanf("%d",&choix);
     if(choix==4){
        printf("by by!");
        break;
     }
     switch(choix){
        case 1:
        AjouterContact(contacts, n);
        break;
         case 2:
        affichercontact(contacts, n);
        break;
         case 3:
         printf("Donner un Nom : ");
         scanf("%s", Nom);
       RechercheContact(contacts, Nom, n);
        break;
        default:
        printf("na pas une autre chouse!!");
        break;
     }
    }
    
    return 0;
}