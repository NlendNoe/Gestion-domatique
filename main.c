#include<stdio.h>
#include<stdlib.h>

void allumerLumiere(){
    printf("La lumiere allumee\n");
}
void fermerPorte(){
    printf("La porte fermee\n");
}

int main(){
    int choix = 0;
    printf("Bienvenue dans votre maison intelligente mon nom est Eclesiate !\n");
    printf("Que voulez-vous faire ?taper 1- allumer la lumier ou 2- fermer la porte \n");
    scanf("%d", &choix);

    if (choix == 1)
        allumerLumiere();
    else if (choix == 2)
        fermerPorte();
    else
        printf("Choix invalide\n");
    return 0;
}