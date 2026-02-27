#include <iostream>
#include <vector>
#include <string>
#include <map>


class RegionDepartement {
public:

	RegionDepartement() {
		m_departements["1"]  = "Ain";
		m_departements["2"]  = "Aisne";
		m_departements["3"]  = "Allier";
		m_departements["4"]  = "Alpes de Haute Provence";
		m_departements["5"]  = "Hautes Alpes";
		m_departements["6"]  = "Alpes Maritimes";
		m_departements["7"]  = "Ardèche";
		m_departements["8"]  = "Ardennes";
		m_departements["9"]  = "Ariege";
		m_departements["10"] = "Aube";
		m_departements["11"] = "Aude";
		m_departements["12"] = "Aveyron";
		m_departements["13"] = "Bouches du Rhone";
		m_departements["14"] = "Calvados";
		m_departements["15"] = "Cantal";
		m_departements["16"] = "Charente";
		m_departements["17"] = "Charente Maritime";
		m_departements["18"] = "Cher";
		m_departements["19"] = "Correze";
		m_departements["2A"] = "Corse du Sud";
		m_departements["2B"] = "Haute Corse";
		m_departements["21"] = "Cote d'Or";
		m_departements["22"] = "Cotes d'Armor";
		m_departements["23"] = "Creuse";
		m_departements["24"] = "Dordogne";
		m_departements["25"] = "Doubs";
		m_departements["26"] = "Drome";
		m_departements["27"] = "Eure";
		m_departements["28"] = "Eure et Loir";
		m_departements["29"] = "Finistere";
		m_departements["30"] = "Gard";
		m_departements["31"] = "Haute Garonne";
		m_departements["32"] = "Gers";
		m_departements["33"] = "Gironde";
		m_departements["34"] = "Herault";
		m_departements["35"] = "Ille et Vilaine";
		m_departements["36"] = "Indre";
		m_departements["37"] = "Indre et Loire";
		m_departements["38"] = "Isere";
		m_departements["39"] = "Jura";
		m_departements["40"] = "Landes";
		m_departements["41"] = "Loir et Cher";
		m_departements["42"] = "Loire";
		m_departements["43"] = "Haute Loire";
		m_departements["44"] = "Loire Atlantique";
		m_departements["45"] = "Loiret";
		m_departements["46"] = "Lot";
		m_departements["47"] = "Lot et Garonne";
		m_departements["48"] = "Lozere";
		m_departements["49"] = "Maine et Loire";
		m_departements["50"] = "Manche";
		m_departements["51"] = "Marne";
		m_departements["52"] = "Haute Marne";
		m_departements["53"] = "Mayenne";
		m_departements["54"] = "Meurthe et Moselle";
		m_departements["55"] = "Meuse";
		m_departements["56"] = "Morbihan";
		m_departements["57"] = "Moselle";
		m_departements["58"] = "Nievre";
		m_departements["59"] = "Nord";
		m_departements["60"] = "Oise";
		m_departements["61"] = "Orne";
		m_departements["62"] = "Pas de Calais";
		m_departements["63"] = "Puy de Dome";
		m_departements["64"] = "Pyrenees Atlantiques";
		m_departements["65"] = "Hautes Pyrenees";
		m_departements["66"] = "Pyrenees Orienales";
		m_departements["67"] = "Bas Rhin";
		m_departements["68"] = "Haut Rhin";
		m_departements["69"] = "Rhone";
		m_departements["70"] = "Haute Saone";
		m_departements["71"] = "Saone et Loire";
		m_departements["72"] = "Sarthe";
		m_departements["73"] = "Savoie";
		m_departements["74"] = "Haute Savoie";
		m_departements["75"] = "Paris";
		m_departements["76"] = "Seine Maritime";
		m_departements["77"] = "Seine et Marne";
		m_departements["78"] = "Yvelines";
		m_departements["79"] = "Deux Sevres";
		m_departements["80"] = "Somme";
		m_departements["81"] = "Tarn";
		m_departements["82"] = "Tarn et Garonne";
		m_departements["83"] = "Var";
		m_departements["84"] = "Vaucluse";
		m_departements["85"] = "Vendee";
		m_departements["86"] = "Vienne";
		m_departements["87"] = "Haute Vienne";
		m_departements["88"] = "Vosges";
		m_departements["89"] = "Yonne";
		m_departements["90"] = "Territoire de Belfort";
		m_departements["91"] = "Essonne";
		m_departements["92"] = "Hauts de Seine";
		m_departements["93"] = "Seine Saint Denis";
		m_departements["94"] = "Val de Marne";
		m_departements["95"] = "Val d'Oise";
	
	}

	void choice1() {
		int num = rand() % 95;
		std::string dep = "";
		std::cout << "Voici le numero : "  << num << std::endl;
		std::cout << "Attention, pas d'accent et pas de tirets. Les fautes d'orthographes compte ! " << std::endl;
		std::cout << "Quelle est le departement correspondant : ";
		std::getline(std::cin,  dep);

		if (dep == m_departements.at(std::to_string(num))) {
			std::cout << "Bravo !" << std::endl;
			m_point++;
		}
		else {
			std::cout << "Non, c'etait : " << m_departements.at(std::to_string(num)) << std::endl;
		}
	}




	int getPoints() const { return m_point; }

private:
	std::map<std::string, std::string> m_departements;
	std::map<std::string, std::string> m_regions;

	int m_point = 0;
};


bool continueGame() {
	bool again = true;
	std::string choice = "a";


	while (!(choice == "o") && !(choice == "n")) {
		std::cout << "Voulez vous refaire ? (o/n) : ";
		std::cin >> choice;
		std::cin.ignore();

		if (choice == "o" || choice == "n") {
			again = (choice == "o") ? true : false;
		}
		else {
			std::cout << "Veuillez repondre par 'o' ou 'n'." << std::endl;
		}
	}

	std::cout << std::endl;

	return again;
}


int main() {
	
	srand(static_cast<unsigned>(time(0)));

	std::cout << "Bienvenue pour apprendre les regions et departement de France ! " << std::endl << std::endl;
	std::cout << "Veuillez choisir un mode : " << std::endl;
	std::cout << "1 : trouver le departement avec le numero." << std::endl;
	std::cout << "2 : trouver le numero avec le departement." << std::endl;
	std::cout << "3 : trouver les departement d'une region donnee." << std::endl;
	std::cout << "4 : trouver la region d'un departement donne." << std::endl << std::endl;;

	int choice;

	std::cout << "Votre choix (tapez 1, 2, 3 ou 4) : ";
	std::cin >> choice;
	std::cin.ignore();

	std::cout << std::endl << std::endl;

	RegionDepartement rd;

	bool again = true;

	while (again) {

		switch (choice) {
		case 1:
			rd.choice1();
			break;
		}

		std::cout << "                                               Points : " << rd.getPoints() << std::endl;

		again = continueGame();
	}


	return 0;
}