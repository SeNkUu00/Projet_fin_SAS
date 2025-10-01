
#include "headers.h"

Client Gestion_du_profil()
{
    Client c;
    c.idClient = rand() % 10000;

    printf("Gestion du profil client\n");
    printf("Nom: ");
    scanf("%s", c.nom);
    printf("Prénom: ");
    scanf("%s", c.prenom);
    printf("Solde: ");
    scanf("%f", &c.solde);

    sprintf(c.email, "%s.%s@exemple.com", c.prenom, c.nom);

    printf("\n ==== Client informations ==== \n");

    printf("ID: %d\n", c.idClient);
    printf("Nom: %s\n", c.nom);
    printf("Prénom: %s\n", c.prenom);
    printf("Email: %s\n", c.email);
    printf("Solde: %.2f\n", c.solde);

    return c;
}

Client modifier_profile(Client c)
{
    int choix;
    printf("\n === Modifier le profil client ===\n");
    printf("1. Modifier le nom\n");
    printf("2. Modifier le prénom\n");
    printf("Entrez votre choix: ");
    scanf("%d", &choix);
    switch (choix)
    {
    case 1:
        printf("Entrez le nouveau nom: ");
        scanf("%s", c.nom);
        break;
    case 2:
        printf("Entrez le nouveau prénom: ");
        scanf("%s", c.prenom);
        break;

    default:
        break;
    }

    return c;
}

float Gestion_du_solde(float solde)
{
    float montant;
    printf("Gestion du solde virtuel\n");

    printf("Votre solde actuel est: %.2f\n", solde);
    printf("Entrez le montant à ajouter: ");
    scanf("%f", &montant);

    solde += montant;
    printf("Nouveau solde: %.2f\n", solde);

    return solde;
}
void afficherCatalogue(Categorie categories[], int nbCategories)
{
    printf("\n=== Catalogue des Produits ===\n");

    for (int i = 0; i < nbCategories; i++)
    {
        printf("\n--- %s ---\n", categories[i].nomCategorie);

        for (int j = 0; j < categories[i].nbProduits; j++)
        {
            Produit p = categories[i].produits[j];
            printf("ID: %d | Nom: %s | Prix: %.2f DH | Stock: %d\n",
                   p.id, p.nom, p.prix, p.stock);
            printf("   Description: %s\n", p.description);
        }
        printf("-----------------------------\n");
    }
}
void catalogue()
{

    Categorie categories[4];

    strcpy(categories[0].nomCategorie, "Électronique");
    categories[0].nbProduits = 3;
    categories[0].produits[0] = (Produit){1, "Smartphone", "Téléphone 5G dernier modèle", 20, 6999.00};
    categories[0].produits[1] = (Produit){2, "Laptop", "Ordinateur portable léger avec SSD", 15, 11999.00};
    categories[0].produits[2] = (Produit){3, "Écouteurs", "Écouteurs sans fil Bluetooth", 30, 499.00};

    strcpy(categories[1].nomCategorie, "Vêtements");
    categories[1].nbProduits = 3;
    categories[1].produits[0] = (Produit){4, "T-Shirt", "T-shirt en coton 100%", 50, 199.00};
    categories[1].produits[1] = (Produit){5, "Jeans", "Jean bleu coupe droite", 40, 399.00};
    categories[1].produits[2] = (Produit){6, "Veste", "Veste en cuir véritable", 10, 1499.00};

    strcpy(categories[2].nomCategorie, "Accessoires");
    categories[2].nbProduits = 3;
    categories[2].produits[0] = (Produit){7, "Sac à dos", "Sac résistant pour ordinateur", 25, 299.00};
    categories[2].produits[1] = (Produit){8, "Lunettes", "Lunettes de soleil anti-UV", 30, 249.00};
    categories[2].produits[2] = (Produit){9, "Montre", "Montre élégante en acier", 12, 899.00};

    strcpy(categories[3].nomCategorie, "Food");
    categories[3].nbProduits = 3;
    categories[3].produits[0] = (Produit){10, "Pizza", "Pizza fromage et tomate", 20, 79.00};
    categories[3].produits[1] = (Produit){11, "Burger", "Burger double steak", 25, 59.00};
    categories[3].produits[2] = (Produit){12, "Soda", "Boisson gazeuse 33cl", 100, 12.00};

    afficherCatalogue(categories, 4);

    return 0;
}

void rechercher_produit(Categorie categories[], int nbCategories)
{
    int choix;
    printf("Rechercher par:\n");
    printf("1. Nom du produit\n");
    printf("2. Catégorie\n");
    printf("Entrez votre choix: ");
    scanf("%d", &choix);

    if (choix == 1)
    {
        char nom[30];
        printf("Entrez le nom du produit à rechercher: ");
        scanf("%s", nom);

        int trouve = 0;
        for (int i = 0; i < nbCategories; i++)
        {
            for (int j = 0; j < categories[i].nbProduits; j++)
            {
                if (strcasecmp(categories[i].produits[j].nom, nom) == 0)
                {
                    Produit p = categories[i].produits[j];
                    printf("Produit trouvé: %s\n", p.nom);
                    printf("Catégorie: %s\n", categories[i].nomCategorie);
                    printf("Description: %s\n", p.description);
                    printf("Prix: %.2f DH\n", p.prix);
                    printf("Stock: %d\n", p.stock);
                    trouve = 1;
                    break;
                }
            }
            if (trouve)
                break;
        }
        if (!trouve)
        {
            printf("Produit non trouvé.\n");
        }
    }
    else if (choix == 2)
    {
        char categorie[30];
        printf("Entrez la catégorie du produit à rechercher: ");
        scanf("%s", categorie);

        int trouve = 0;
        for (int i = 0; i < nbCategories; i++)
        {
            if (strcasecmp(categories[i].nomCategorie, categorie) == 0)
            {
                printf("Catégorie trouvée: %s\n", categories[i].nomCategorie);
                printf("Produits dans cette catégorie:\n");
                for (int j = 0; j < categories[i].nbProduits; j++)
                {
                    Produit p = categories[i].produits[j];
                    printf("ID: %d | Nom: %s | Prix: %.2f DH | Stock: %d\n",
                           p.id, p.nom, p.prix, p.stock);
                    printf("   Description: %s\n", p.description);
                }
                trouve = 1;
                break;
            }
        }
        if (!trouve)
        {
            printf("Catégorie non trouvée.\n");
        }
    }
    else
    {
        printf("Choix invalide.\n");
    }
}

void afficher_details_par_id(Categorie categories[], int nbCategories)
{
    int id;
    printf("Entrez l'ID du produit : ");
    scanf("%d", &id);

    for (int i = 0; i < nbCategories; i++)
    {
        for (int j = 0; j < categories[i].nbProduits; j++)
        {
            Produit p = categories[i].produits[j];

            if (p.id == id)
            {
                affichage_details_produit(p, categories[i]);
                return;
            }
        }
    }

    printf("Aucun produit avec l'ID %d n'a été trouvé.\n", id);
}
