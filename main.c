#include "headers.h"

int main()
{
    Client c;
    int choix;

    do
    {

        printf("\n====== Gestion d'Avions ======\n");

        printf("1.Gestion du profil client  \n");
        printf("2.Gestion du solde virtuel \n");
        printf("3.Consultation des produits  \n");
        printf("4.Effectuer un achat \n");
        printf("5.Mes statistiques \n");
        printf("0. Quitter\n");
        printf("Choisissez une option: ");
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            c = Gestion_du_profil();
            c = modifier_profile(c);
            break;
        case 2:
            c.solde = Gestion_du_solde(c.solde);
            break;
        case 3:
            Consultation_des_produits();
            catalogue();
            Categorie categories[4];
            int nbCategories = 4;
            rechercher_produit(categories, nbCategories);
            void afficher_details_par_id(Categorie categories[], int nbCategories);
            break;
        case 4:
            Effectuer_un_achat();
            break;
        case 5:
            Mes_statistiques();
            break;
        case 0:
            printf("Au revoir!\n");
            break;
        default:
            printf("Option invalide! Veuillez reessayer.\n");
        }

    } while (choix != 0);

    return 0;
}

void affichage_details_produit(Produit p, Categorie cat)
{
    printf("=== Détails du Produit ===\n");
    printf("Nom: %s\n", p.nom);
    printf("Catégorie: %s\n", cat.nomCategorie);
    printf("Description: %s\n", p.description);
    printf("Prix: %.2f DH\n", p.prix);
    printf("Stock disponible: %d\n", p.stock);
    printf("=========================\n");
}
