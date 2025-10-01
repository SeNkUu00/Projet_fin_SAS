

#ifndef HEADDDER
#define HEADDDER

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct
{
    int idClient;
    char nom[20];
    char prenom[20];
    char email[30];
    float solde;
} Client;

typedef struct {
    int id;
    char nom[30];
    char description[100];
    int stock;
    float prix;
} Produit;

typedef struct {
    char nomCategorie[30];
    Produit produits[10]; 
    int nbProduits;
} Categorie;


Client Gestion_du_profil();
float Gestion_du_solde(float solde);
Client modifier_profile(Client c);
void Consultation_des_produits();
void catalogue();
void afficher_details_par_id(Categorie categories[], int nbCategories);



#endif