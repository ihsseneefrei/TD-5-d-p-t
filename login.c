
#include <stdio.h>
#include <string.h>

int main() {
    char email[100];
    char motDePasse[50];

    char emailCorrect[] = "etudiant@gmail.com";
    char motDePasseCorrect[] = "campus123";

    printf("=== CampusConnect ===\n");
    printf("=== Connexion ===\n\n");

    printf("Adresse e-mail : ");
    scanf("%99s", email);

    printf("Mot de passe : ");
    scanf("%49s", motDePasse);

    if (strcmp(email, emailCorrect) == 0 &&
        strcmp(motDePasse, motDePasseCorrect) == 0) {

        printf("\nConnexion reussie !\n");
        printf("Bienvenue sur CampusConnect !\n");

    } else {
        printf("\nErreur : adresse e-mail ou mot de passe incorrect.\n");
    }

    return 0;
}
