#include <stdio.h>
// void maxandmin(int t[],int min,int max){
//     min=t[0];
//     max=t[0];
//      for(int i=1;i<4;i++){
//       if(min>t[i])
//      min=t[i];
//        if(max<t[i])
//        max=t[i];
//      }
//      printf("le maximum est :%d\n",max);
//      printf("le minimum est: %d",min);

// }
// void inversetableaux(int t[],int t2[]){
//     for(int i=0; i<4; i++){
//         t2[i] = t[3 - i];  // ناخد من الأخير للأول
//     }

//     for(int j=0; j<4; j++){
//         printf("%d ", t2[j]);  // نطبع t2
//     }
// }
int main(){
    // 1 Calculer également la moyenne
    // int t[5]={1,2,3,4,5};
    // int moy,s;
    // s=0;
    // for(int i=0;i<5;i++){
    //   s=s+t[i];
    // }
    // moy=s/5;
    // printf("la moyenne est :%d",moy);

    // 1 Gérer un tableau dynamique (taille saisie)

    // int n;
    // printf("donner une taille:");
    // scanf("%d",&n);
    // int t[n];
    // int moy,s;
    //  s=0;
    // for(int i=0;i<n;i++){
    //     printf("donner la t[%d]:",i);
    //     scanf("%d",&t[i]);
    // }
    // for(int i=0;i<n;i++){
    //      printf("%d \n",t[i]);
    // }
    // for(int i=0;i<n;i++){
    //   s=s+t[i];
    // }
    // moy=s/n;
    //  printf("la moyenne est :%d",moy);

    // 2 Recherche d'élément
    //  int t[6]={1,2,4,5,6,6};
    //  int x;
    //  int i;
    //  int n;
    //  printf("donner le nombre:");
    //  scanf("%d",&n);
    //  x=0;
    //  for(i=0;i<6;i++){
    //     if(n==t[i]){
    //         printf("%d est exist \n",n);
    //          x=x+1;
    
    //     }
    //  }
    //  if(x==0){
    //     printf("le nombre na pas exist");
    //  }
    //  else{
    //      printf("le nombre doccurence est %d",x);
    //  }

    // 3 Retourner la première position trouvée
    // int t[6]={1,2,4,5,6,6};
    // printf("la premier position est:%d\n",t[0]);
    // for(int i=0;i<6;i++){
    //     printf("%d",t[i]);
    // }

    //  4: Maximum et minimum
    // int t[4]={2,66,9,10};
    // int min,max;
    // int i;
    // min=t[0];
    // max=t[0];
    // for(i=1;i<4;i++){
    //   if(min>t[i])
    //   min=t[i];
    //   if(max<t[i])
    //   max=t[i];
    // }
    // printf("le maximum est :%d\n",max);
    // printf("le minimum est: %d",min);

//    avec fonction 
//    int t[4]={1,20,9,10};
//     int min,max;
//     maxandmin(t,max,min);

// 5 Inverse de tableau
// int t[4]={1,2,3,4};
// for(int i=3;i>=0;i--){
//    printf("%d",t[i]);
// }

// avec fonction
// int t[4]={1,2,3,4};
// int t2[4];
// inversetableaux(t,t2);

// 6 : Tri à bulles
// int t[4]={4,3,2,1};
// int i,j;
// int tmp;
// for(i=0;i<4;i++){
//     for(j=i+1;j<4;j++){
//         if(t[i]>t[j]){
//          tmp=t[i];
//          t[i]=t[j];
//          t[j]=tmp;
//         }
//     }
// }
// for(i=0; i<4; i++){
//     printf("%d ", t[i]);
// }


    return 0;
}