#ifndef HEADERS_H
#define HEADERS_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct
{
    int idClient;
    char nom[20];
    char prenom[20];
    char email[60];
    float solde;
} Client;

typedef struct
{
    int idProduit;
    char nom[30];
    char description[100];
    int stock;
    float prix;
    int produit_vendu;
    float totalPrix;
} Produit;

typedef struct
{
    char nomCategorie[30];
    Produit produits[10];
    int nbProduits;
} Categorie;

int initialiser_categories(Categorie categories[]);

Client Gestion_du_profil();
Client ajouter_un_client();
Client modifier_profile(Client c);
float Gestion_du_solde(float solde);

void Consultation_des_produits(Categorie categories[], int nbCategories);
void afficherCatalogue(Categorie categories[], int nbCategories);
void rechercher_produit(Categorie categories[], int nbCategories);
void afficher_details_par_id(Categorie categories[], int nbCategories);
void affichage_details_produit(Produit p, Categorie cat);

Client Effectuer_un_achat(Categorie categories[], int nbCategories, Client c);

void Mes_statistiques(Categorie categories[], int nbCategories);

#endif
