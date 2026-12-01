#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, double solde, string devise)
	: Wallet(titulaire, solde, devise), StandardWallet(titulaire, solde, devise), nbTransactionsPro(0)
{
	cout << "le constructeur de la classe BusinessWallet" << endl;
}

void BusinessWallet::afficherType() const
{
	cout << "Type : Business Wallet" << endl;
}

double BusinessWallet::calculerfrais(double montant) const
{
	if (montant <= 0) {
		return 0.0;
	}
	return montant * 0.01;
}

void BusinessWallet::payerFacture(const string& reference, double montant)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;

	if (montant <= 0 || total > solde) {
		cout << "Facture refusee : montant invalide ou solde insuffisant" << endl;
		return;
	}

	solde -= total;
	++nbTransactionsPro;
	cout << "Facture " << reference << " payee avec succes" << endl;
}

void BusinessWallet::afficher() const
{
	Wallet::afficher();
	cout << "Nombre de transactions professionnelles : " << nbTransactionsPro << endl;
}

BusinessWallet::~BusinessWallet()
{
	cout << "Destruction du BusinessWallet" << endl;
}
