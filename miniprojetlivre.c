#include <stdio.h>
#include <string.h>
int main(){
    int n;
    printf("Combien de livres voulez-vous entrer ? ");
    scanf("%d", &n);
    char titre[100][100];
    char auteur[100][100];
    float prix[100];
    int quantite[100];
    char nom[100];
    // Ajouter les livres
    for(int i=0;i<n;i++){
        printf("donner le titre de livre:");
        scanf(" %s",titre[i]);
        printf("donner lauteur de livre:");
        scanf(" %s",auteur[i]);
        printf("donner le prix de livre:");
        scanf(" %f",&prix[i]);
        printf("donner la quantite  de livre:");
        scanf(" %d",&quantite[i]);
    }
    // Afficher les livres
     printf("\n -------------------------\n");
    for(int i=0;i<n;i++){
        printf("titre:%s  auteur:%s prix:%f quantie:%d\n",titre[i],auteur[i],prix[i],quantite[i]);
    }
    // Modifier les livres
    printf("donner le nom de livre que tu peux changer:");
        scanf("%s",nom);
    for(int i=0;i<n;i++){
    if (strcmp(nom, titre[i]) == 0) {
    printf("Entrer la nouvelle quantite de livre: ");
            scanf(" %d", &quantite[i]);
            printf("Quantite modifiee avec succes!\n");
    }
        
    }
    // Afficher les livres apres la modification
     printf("\n -------------------------\n");
    for(int i=0;i<n;i++){
        printf("titre:%s  auteur:%s prix:%f quantie:%d\n",titre[i],auteur[i],prix[i],quantite[i]);
    }
    // Supprimer un Livre du Stock
    printf("donner le nom de livre que tu peux supprimer:");
        scanf("%s",nom);
        int trouve=0;
    for(int i=0;i<n;i++){
        if(strcmp(nom,titre[i])==0){
         trouve=1;
         for(int j=i;j<n-1;j++){
            strcpy(titre[j], titre[j+1]);
            strcpy(auteur[j], auteur[j+1]);
            prix[j] = prix[j+1];
            quantite[j] = quantite[j+1];
         }
         n = n - 1;
        break;
        }
    }
    if (trouve==0)
    printf("Livre non trouve");
    int x=0;
    // nombre total de 
    for(int i = 0; i < n; i++){
    x = x + quantite[i];
  }
  printf("Nombre total de livres en stock: %d\n", x);
    return 0;
}