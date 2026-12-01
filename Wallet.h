#pragma once
#include <iostream>
#include <string>
using namespace std;

class Wallet
{
protected :
    const int id;
    string titulaire;
    double solde;
    static int nbWallets;
    static int compteur;
    string devise;

public:
    Wallet(string titulaire="", double solde=0, string devise = "MAD");
    void deposer(double montant);
    bool retirer(double montant);
    double consultersolde() const;
    virtual void afficherType() const = 0;
    virtual double calculerfrais(double montant) const = 0;
    virtual void afficher() const;
    static void afficherNbWallets();
    virtual ~Wallet();
};