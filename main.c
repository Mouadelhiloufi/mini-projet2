// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>

typedef struct{
    char nom[30];
    char email[30];
    char numT[30];

}contact;
contact C[100];

int quitter =0;
int confirm=0;
int menu;

int i,j,nb_C=0;
char rech[50];

int validation(char numero[]){
    int lenght=strlen(numero);

    if(lenght != 10){
        return 0;
    }

    if(!((numero[0]=='0'&&numero[1]=='6')||(numero[0]=='0'&&numero[1]=='7')||(numero[0]=='0'&&numero[1]=='5'))){
        return 0;
    }

    for(i=0;i<lenght;i++){
        if(!(numero[i]>='0'&&numero[i]<='9')){
            return 0;
        }
    }
    return 1;
}



void recherche(){
    int trouve = 0; 
    printf("veuillez entrer le nom du contact\t");
    scanf("%s",rech);
    for(i=0;i<nb_C;i++){  // corrigé ici (au lieu de nb_C-1)
        if(strcmp(rech,C[i].nom)==0){
            printf("le nom est %s\n",C[i].nom);
            printf("l'email est %s\n",C[i].email);
            printf("le numero de telephone est %s\n",C[i].numT);
            trouve=1;
            break;
        }
    }
    if(trouve==0)
        printf("contact introuvable\n");
    return;
}

void affichage(){
    if(nb_C<0){
        printf("veuillez ajouter un contact\n");
        }
    else{
        for(i=0;i<nb_C;i++){
            printf("%s\n",C[i].nom);
            printf("%s\n",C[i].email);
            printf("%s\n",C[i].numT);
        }
    }
    return;
}

void supression(){
    int trouve = 0; 
    printf("veuillez entrer le nom pour rechercher\t");
    scanf("%s",rech);
    for(i=0;i<nb_C;i++){
        if(strcmp(rech,C[i].nom)==0){
            printf("pour confirmer votre supression entrer 1\t");
            scanf("%d",&confirm);
            if(confirm==1){
                printf("ce contact est supprimer!\n");
                printf("nom : %s\n",C[i].nom);
                printf("email : %s\n",C[i].email);
                printf("numero de telephone : %s\n",C[i].numT);
                for(j=i;j<nb_C-1;j++){ 
                    C[j] = C[j+1];
                }
                nb_C--;
            }
            trouve = 1;
            break;
        }
    }
    if(trouve==0)
        printf("contact non trouver!\n");
    return;
}

int main() {

    do{
        printf("-----------MENU----------\n");
        printf("1_ajouter un contact\n");
        printf("2_modifier un contact \n");
        printf("3_supprimer un contact \n");
        printf("4_afficher tous les contacts \n");
        printf("5_Recherche du contact \n");
        printf("6_Quitter \n");
        printf("veillez selectionner votre choix\t");
        scanf("%d",&menu);

        switch(menu){
            case 1:

                printf("veuillez entrer le nom\t");
                scanf("%s",C[nb_C].nom);
                printf("veuillez entrer l'adresse e-mail\t");
                scanf("%s",C[nb_C].email);

                do {
                    printf("veuillez entrer le numero de telephone ");
                    scanf("%s", C[nb_C].numT);
                    if (!validation(C[nb_C].numT)) {
                        printf("numero incorrecte veuillez ressayer.\n");
                    }
                } while (!validation(C[nb_C].numT));

                nb_C++;

                break ;

            case 2:
                printf("veuillez entrer le nom pour rechercher\t");
                scanf("%s",rech);

                for(i=0;i<nb_C;i++){
                    if(strcmp(rech , C[i].nom)==0 ){
                        printf("contact trouver \n");
                        printf("%s \n",C[i].nom);
                        printf("%s \n",C[i].email);
                        printf("%s \n",C[i].numT);

                        printf("entrer le nouveau e-mail \t");
                        scanf("%s",C[i].email);
                        do{
                            printf("entrer le nouveau numero \t");
                            scanf("%s",C[i].numT);
                            if(!(validation(C[i].numT))){
                                printf("numero invalide ressayer\n");
                            }
                        }while(!(validation(C[i].numT)));
                        break; 
                    }
                }
                if(i == nb_C) 
                    printf("contact non trouver!\n");

                break;

            case 3:
                supression();
                break;

            case 4:
                affichage();
                break;

            case 5:
                recherche();
                break;

            case 6:
                printf("pour confirmer votre sortie re-entrer 1\t");
                scanf("%d",&quitter);
                break;

            default:
                printf("le choix introuvable veuillez entrer un nombre entre 1 et 6\n");
        }

    }while(quitter ==0);

    return 0;
}
