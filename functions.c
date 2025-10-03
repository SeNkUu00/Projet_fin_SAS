#include "headers.h"

 int initialiser_categories(Categorie categories[])
 {
     int nbCategories = 4;
     strcpy(categories[0].nomCategorie, "Electronique");
     categories[0].nbProduits = 3;
    categories[0].produits[0] = (Produit){1, "Smartphone", "Telephone 5G dernier modele", 20, 6999.00, 0};
     categories[0].produits[1] = (Produit){2, "Laptop", "Ordinateur portable leger avec SSD", 15, 11999.00, 0};
     categories[0].produits[2] = (Produit){3, "Ecouteurs", "Ecouteurs sans fil Bluetooth", 30, 499.00, 0};

     strcpy(categories[1].nomCategorie, "Vetements");
     categories[1].nbProduits = 3;
     categories[1].produits[0] = (Produit){4, "T-Shirt", "T-shirt en coton 100%", 50, 199.00, 0};
     categories[1].produits[1] = (Produit){5, "Jeans", "Jean bleu coupe droite", 40, 399.00, 0};
    categories[1].produits[2] = (Produit){6, "Veste", "Veste en cuir veritable", 10, 1499.00, 0};

     strcpy(categories[2].nomCategorie, "Accessoires");
     categories[2].nbProduits = 3;
    categories[2].produits[0] = (Produit){7, "Sac à dos", "Sac resistant pour ordinateur", 25, 299.00, 0};
    categories[2].produits[1] = (Produit){8, "Lunettes", "Lunettes de soleil anti-UV", 30, 249.00, 0};
     categories[2].produits[2] = (Produit){9, "Montre", "Montre elegante en acier", 12, 899.00, 0};

    strcpy(categories[3].nomCategorie, "Food");
    categories[3].nbProduits = 3;
    categories[3].produits[0] = (Produit){10, "Pizza", "Pizza fromage et tomate", 20, 79.00, 0};
    categories[3].produits[1] = (Produit){11, "Burger", "Burger double steak", 25, 59.00, 0};
    categories[3].produits[2] = (Produit){12, "Soda", "Boisson gazeuse 33cl", 100, 12.00, 0};

    return nbCategories;
 }

Client Gestion_du_profil()
{
    Client c;
    int choix;
    printf("1 - tu veux creier un account\n");
    printf("2 - tu veux modifer votre account\n");
    scanf("%d", &choix);

    switch (choix)
    {
        case 1:
            c = ajouter_un_client();
            return c;
        case 2:
            c = modifier_profile(c);
            return c;
    }
}



Client ajouter_un_client()
{
    Client c;
    c.idClient = rand() % 10000;
    
    printf("Gestion du profil client\n");
    printf("Nom: ");
    scanf("%s", c.nom);
    printf("Prenom: ");
    scanf("%s", c.prenom);
    printf("Solde en DH: ");
    scanf("%f", &c.solde);

    sprintf(c.email, "%s.%s@exemple.com", c.prenom, c.nom);

    printf("\n ==== Client informations ==== \n");
    printf("ID: %d\n", c.idClient);
    printf("Nom: %s\n", c.nom);
    printf("Prenom: %s\n", c.prenom);
    printf("Email: %s\n", c.email);
    printf("Solde: %.2f DH\n", c.solde);

    return c;
}

Client modifier_profile(Client c)
{
    int choix;
    printf("\n === Modifier le profil client ===\n");
    printf("1. Modifier le nom\n");
    printf("2. Modifier le prenom\n");
    printf("Entrez votre choix: ");
    scanf("%d", &choix);
    switch (choix)
    {
    case 1:
        printf("Entrez le nouveau nom: ");
        scanf("%s", c.nom);
        break;
    case 2:
        printf("Entrez le nouveau prenom: ");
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

void Consultation_des_produits(Categorie categories[], int nbCategories)
{
    printf("Consultation des produits\n");
    printf("1. Voir le catalogue complet\n");
    printf("2. Rechercher un produit par nom ou categorie\n");
    printf("3. Voir les details d'un produit par ID\n");
    printf("Entrez votre choix: ");
    int choix;
    scanf("%d", &choix);
    switch (choix)
    {
    case 1:
        afficherCatalogue(categories, nbCategories);
        break;
    case 2:
        rechercher_produit(categories, nbCategories);
        break;
    case 3:
        afficher_details_par_id(categories, nbCategories);
        break;
    default:
        printf("Choix invalide.\n");
        break;
    }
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
                   p.idProduit, p.nom, p.prix, p.stock);
            printf("   Description: %s\n", p.description);
        }
        printf("-----------------------------\n");
    }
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
                           p.idProduit, p.nom, p.prix, p.stock);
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

            if (p.idProduit == id)
            {
                affichage_details_produit(p, categories[i]);
                return;
            }
        }
    }
    printf("Aucun produit avec l'ID %d n'a été trouvé.\n", id);
}

void affichage_details_produit(Produit p, Categorie cat)
{
    printf("\n--- Détails du produit ---\n");
    printf("Catégorie: %s\n", cat.nomCategorie);
    printf("ID: %d\n", p.idProduit);
    printf("Nom: %s\n", p.nom);
    printf("Description: %s\n", p.description);
    printf("Prix: %.2f DH\n", p.prix);
    printf("Stock: %d\n", p.stock);
    printf("Produits vendus: %d\n", p.produit_vendu);
}

Client Effectuer_un_achat(Categorie categories[], int nbCategories, Client c)
{
    printf("\n=== Effectuer un achat ===\n");

    int produitID, quantite;
    printf("Entrez l'ID du produit à acheter: ");
    scanf("%d", &produitID);

    Produit p;          
    int catIndex = -1;   
    int prodIndex = -1;  
    
    for (int i = 0; i < nbCategories; i++)
    {
        for (int j = 0; j < categories[i].nbProduits; j++)
        {
            if (categories[i].produits[j].idProduit == produitID)
            {
                p = categories[i].produits[j]; 
                catIndex = i;
                prodIndex = j;
                break;
            }
        }
        if (catIndex != -1)
            break;
    }

    if (catIndex == -1)
    {
        printf("Produit introuvable.\n");
        return c;
    }

    printf("Produit trouvé: %s, Prix unitaire: %.2f DH, Stock disponible: %d\n",
           p.nom, p.prix, p.stock);

    printf("Entrez la quantité à acheter: ");
    scanf("%d", &quantite);

    
    if (quantite <= 0)
    {
        printf("Quantité invalide.\n");
        return c;
    }

    if (quantite > p.stock)
    {
        printf("Stock insuffisant.\n");
        return c;
    }

    float totalPrix = quantite * p.prix;

    if (c.solde < totalPrix)
    {
        printf("Solde insuffisant pour cet achat.\n");
        return c;
    }


    categories[catIndex].produits[prodIndex].stock -= quantite;
    categories[catIndex].produits[prodIndex].produit_vendu += quantite;


    c.solde -= totalPrix;

    printf("Achat réussi ! Vous avez acheté %d x %s pour %.2f DH.\n",
           quantite, p.nom, totalPrix);
    printf("Nouveau solde: %.2f DH\n", c.solde);
    printf("Stock restant: %d\n", categories[catIndex].produits[prodIndex].stock);

    return c;
}


    


void Mes_statistiques(Categorie categories[], int nbCategories)
{
    printf("\n=== Statistiques des ventes ===\n");

    int totalProduitsVendus = 0;
    float chiffreAffaires = 0.0;

    for (int i = 0; i < nbCategories; i++)
    {
        printf("\nCatégorie: %s\n", categories[i].nomCategorie);
        for (int j = 0; j < categories[i].nbProduits; j++)
        {
            Produit p = categories[i].produits[j];
            printf("Produit: %s | Vendus: %d | CA: %.2f DH\n", p.nom, p.produit_vendu, p.produit_vendu * p.prix);
            totalProduitsVendus += p.produit_vendu;
            chiffreAffaires += p.produit_vendu * p.prix;
        }
    }

    printf("\nTotal produits vendus: %d\n", totalProduitsVendus);
    printf("Chiffre d'affaires total: %.2f DH\n", chiffreAffaires);
}

