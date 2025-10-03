#include "headers.h"

int main()
{
    Client c = {0};
    int choix;
    Categorie categories[4];
    int nbCategories = 0;

    nbCategories = initialiser_categories(categories);

    do
    {
        printf("\n====== SYSTEME D'ACHAT CLIENT ======\n");
        printf("1. Gestion du profil client\n");
        printf("2. Gestion du solde virtuel\n");
        printf("3. Consultation des produits\n");
        printf("4. Effectuer un achat\n");
        printf("5. Mes statistiques\n");
        printf("0. Quitter\n");
        printf("Choisissez une option: ");
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            c = Gestion_du_profil();
            break;
        case 2:
            c.solde = Gestion_du_solde(c.solde);
            break;
        case 3:
            Consultation_des_produits(categories, nbCategories);
            break;
        case 4:
            c = Effectuer_un_achat(categories, nbCategories, c);
            break;
        case 5:
            Mes_statistiques(categories, nbCategories);
            break;
        case 0:
            printf("Au revoir!\n");
            break;
        default:
            printf("Option invalide! Veuillez réessayer.\n");
        }
    } while (choix != 0);

    return 0;
}
