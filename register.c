
#include <stdio.h>
#include <string.h>

int main() {
    char nom[50];
    char prenom[50];
    char email[100];
    char motDePasse[50];

    printf("=== CampusConnect ===\n");
    printf("=== Creation d'un compte ===\n\n");

    printf("Nom : ");
    scanf("%49s", nom);

    printf("Prenom : ");
    scanf("%49s", prenom);

    printf("Adresse e-mail : ");
    scanf("%99s", email);

    printf("Mot de passe : ");
    scanf("%49s", motDePasse);

    if (strlen(nom) > 0 &&
        strlen(prenom) > 0 &&
        strchr(email, '@') != NULL &&
        strlen(motDePasse) >= 8) {

        printf("\nCompte cree avec succes !\n");
        printf("Bienvenue sur CampusConnect, %s !\n", prenom);

    } else {
        printf("\nErreur : informations invalides.\n");
    }

    return 0;
}
