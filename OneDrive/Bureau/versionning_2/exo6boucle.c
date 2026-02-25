#include <stdio.h>

int main(){

    int a,i,j,NbreDiv,compteur=0;

     do{
        printf("donner la valeur de a : ");
        scanf("%d",&a);

     }while(a<0);



     for(i=1;i<=a;i++){
   NbreDiv=0;
        for(j=1;j<=i;j++){
        if(i%j==0){
            NbreDiv++;
        }
        }
        if(NbreDiv==2){
            compteur++;
        }
       }


        printf("il ya %d nombre premier",compteur);

   return 0;
}

