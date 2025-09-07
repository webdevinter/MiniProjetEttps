#include <stdio.h>
#include <math.h>
int main() {
    // 2 calcule le volume d'une sphère
    // float r,v;
    // const float pi=3.14;
    // r=10;
    // v=(4.0/3.0)*pi*r*r*r;
    // printf("calcule le volume d'une sphère est : %.2f",v);

    //3 user enter r
    // float r,v;
    // const float pi=3.14;
    // printf("donner la valeur de rayon:");
    // scanf("%f",&r);
    //  v=(4.0/3.0)*pi*r*r*r;
    //  printf("calcule le volume d'une sphère est : %.2f",v);

    // 4 d'entrer un montant en dollars
    // float m,mt;
    // printf("donner le montant en dollars:");
    // scanf("%f",&m);
    // mt=m+m*0.05;
    // printf("Avec taxe ajoute %.2f",mt);

    // 5 affiche la valeur du polynôme
    // int x;
    // int p;
    // printf("donner la valeur de x:");
    // scanf("%d",&x);
    // p=3*pow(x,5)+2*pow(x,4)-5*pow(x,3)-pow(x,2)+7*x-6;
    // printf("le resultat est :%d",p);

    // 6 MODIFICATION
    // int x;
    // int p;
    // printf("donner la valeur de x:");
    // scanf("%d",&x);
    // p=((((3*x+2)*x-5)*x-1)*x+7)*x-6;
    // printf("le resultat est :%d",p);
    // 7
    // int m;
    // int a,b,c,d;
    // printf("Entrez un montant en dollars:");
    // scanf("%d",&m);
    // a=m/20;
    // printf("Billets de 20$ :%d\n",a);
    // m=m%20;
    // b=m/10;
    // printf("Billets de 10$ :%d\n",b);
    // m=m%10;
    // c=m/5;
    // printf("Billets de 5$ :%d\n",c);
    // m=m%5;
    // d=m/1;
    // printf("Billets de 1$ :%d",d);
    float mp,t,pm;
    printf("donner le montant du pret :");
    scanf("%f",&mp);
    printf("donner le taux d interet  :");
    scanf("%f",&t);
    printf("donner le paiement mensuel :");
    scanf("%f",&pm);
    t=(t/100)/12;
    mp=mp+mp*t;
    mp=mp-pm;
    printf("Solde restant apres le premier paiement :%.2f\n",mp);
    mp=mp+mp*t;
    mp=mp-pm;
 printf("Solde restant apres la dexieme paiement :%.2f\n",mp);
    mp=mp+mp*t;
    mp=mp-pm;
     printf("Solde restant apres la troisiieme paiement :%.2f",mp);
    return 0;
}