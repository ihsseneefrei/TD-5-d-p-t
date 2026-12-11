PARTI 3

Étudiant 1 — register.c (Créer un compte)


    #include <stdio.h>
    int main() {

    char email[50];
   
    char password[50];
    
    printf("Creation de compte\n");

    printf("Email : ");
    scanf("%49s", email);

    printf("Mot de passe : ");
    scanf("%49s", password);

    printf("Compte cree avec succes !\n");

    return 0;
}



Étudiant 2 — login.c (Se connecter)

    #include <stdio.h>
    int main() {
    
    char email[50];
    char password[50];

    printf("Connexion Campus Connect\n");

    printf("Email : ");
    scanf("%49s", email);

    printf("Mot de passe : ");
    scanf("%49s", password);

    printf("Connexion reussie !\n");

    return 0;
}



Étudiant 3 — event.c (Créer un événement)

    #include <stdio.h>
    int main() {
    char titre[50];
    char date[20];
    char lieu[50];

    printf("Creation d'un evenement\n");

    printf("Titre : ");
    scanf("%49s", titre);

    printf("Date : ");
    scanf("%19s", date);

    printf("Lieu : ");
    scanf("%49s", lieu);

    printf("Evenement cree avec succes !\n");

    return 0;
}
