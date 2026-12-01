#include "Wallet.h"
int Wallet::nbWallets = 0;
int Wallet::compteur = 0;
Wallet::Wallet(string titulaire, double solde, string devise) : titulaire(titulaire), solde(solde), devise("MAD"), id(++compteur)
{
	nbWallets++;
}

void Wallet::deposer(double montant)
{
	if (montant <= 0) {
		cout << "Montant invalide" << endl;
		return;
	}
	solde += montant;
	cout << "Depot effectue avec succes" << endl;
}

bool Wallet::retirer(double montant)
{
	if (montant <= 0 || montant > solde) {
		cout << "Solde insuffisant ou montant invalide" << endl;
		return false;
	}
	else {
		solde -= montant;
		cout << "Retrait effectue avec succes" << endl;
		return true;
	}
}

double Wallet::consultersolde() const
{
	return this->solde;
}

void Wallet::afficher() const
{
	cout << "ID : " << id << endl;
	cout << "Titulaire : " << titulaire << endl;
	cout << "Solde : " << solde << " " << devise << endl;
}

void Wallet::afficherNbWallets()
{
	cout << "Nombre de wallets crees : " << nbWallets << endl;
}

Wallet::~Wallet()
{
	cout<< "Destruction du wallet "<<  endl;
	--nbWallets;
}
