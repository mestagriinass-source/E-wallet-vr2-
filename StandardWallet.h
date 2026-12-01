#pragma once
#include "Wallet.h"
class StandardWallet :virtual public Wallet
{
public:
	StandardWallet(string titulaire, double solde, string devise);
	virtual void afficherType()const;
	virtual double calculerfrais(double  montant)const override;
	 virtual void payer(double montant);
	 virtual void payer(double montant, string beneficiaire);
	void transferer(double montant, Wallet* destination);
	~StandardWallet();

};