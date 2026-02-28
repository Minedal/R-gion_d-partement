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
		int num = rand() % 95 + 1;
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

	void choice2() {
		int num = rand() % 95 + 1;
		int numero = 0;

		std::cout << "Voici le departement : " << m_departements.at(std::to_string(num)) << std::endl;
		std::cout << "Quelle est le numero correspondant : ";
		std::cin >> numero;
		std::cin.ignore();

		if (numero == num) {
			std::cout << "Bravo !" << std::endl;
			m_point++;
		}
		else {
			std::cout << "Non, c'etait : " << num << std::endl;
		}
	}

	void choice3() {
		int num = rand() % 13;
		Regions region = Regions::NONE;
		std::string reg;
		std::string dep;
		bool found = false;



		switch (num) {
		case 0:
			region = Regions::HautsDeFrance;
			reg = "Hauts de France";
			break;

		case 1:
			region = Regions::Normandie;
			reg = "Normandie";
			break;

		case 2:
			region = Regions::IleDeFrance;
			reg = "Ile de France";
			break;

		case 3:
			region = Regions::GrandEst;
			reg = "Grand Est";
			break;

		case 4:
			region = Regions::BourgogneFrancheComte;
			reg = "Bourgogne Franche Comte";
			break;

		case 5:
			region = Regions::CentreValDeLoire;
			reg = "Centre Val de Loire";
			break;

		case 6:
			region = Regions::PaysDeLaLoire;
			reg = "Pays de la Loire";
			break;

		case 7:
			region = Regions::Bretagne;
			reg = "Bretagne";
			break;

		case 8:
			region = Regions::NouvelleAquitaine;
			reg = "Nouvelle A1quitaine";
			break;

		case 9:
			region = Regions::AuvergneRhoneAlpes;
			reg = "Auvergne Rhone Alpes";
			break;

		case 10:
			region = Regions::Occitanie;
			reg = "Occitanie";
			break;

		case 11:
			region = Regions::ProvenceAlpesCoteAzur;
			reg = "Provences Alpes Cote d'Azur";
			break;

		case 12:
			region = Regions::Corse;
			reg = "Corse";
			break;

		default:
			break;
		}

		std::cout << "Voici la region : " << reg << std::endl;
		std::cout << "Donnez un departement de cette region : ";
		std::getline(std::cin, dep);

		switch (region) {

		case Regions::HautsDeFrance:
			if (dep == m_departements.at(std::to_string(62)) || dep == m_departements.at(std::to_string(80)) || dep == m_departements.at(std::to_string(60))
				|| dep == m_departements.at(std::to_string(2)) || dep == m_departements.at(std::to_string(59))) {
				found = true;
			}
			break;

		case Regions::Normandie:
			if (dep == m_departements.at(std::to_string(50)) || dep == m_departements.at(std::to_string(14)) || dep == m_departements.at(std::to_string(76))
				|| dep == m_departements.at(std::to_string(61)) || dep == m_departements.at(std::to_string(27))) {
				found = true;
			}
			break;

		case Regions::IleDeFrance:
			if (dep == m_departements.at(std::to_string(95)) || dep == m_departements.at(std::to_string(78)) || dep == m_departements.at(std::to_string(91))
				|| dep == m_departements.at(std::to_string(77)) || dep == m_departements.at(std::to_string(92)) || dep == m_departements.at(std::to_string(75))
				|| dep == m_departements.at(std::to_string(93)) || dep == m_departements.at(std::to_string(94))) {
				found = true;
			}
			break;

		case Regions::GrandEst:
			if (dep == m_departements.at(std::to_string(8)) || dep == m_departements.at(std::to_string(51)) || dep == m_departements.at(std::to_string(10))
				|| dep == m_departements.at(std::to_string(55)) || dep == m_departements.at(std::to_string(52)) || dep == m_departements.at(std::to_string(57))
				|| dep == m_departements.at(std::to_string(54)) || dep == m_departements.at(std::to_string(88)) || dep == m_departements.at(std::to_string(67))
				|| dep == m_departements.at(std::to_string(68))) {
				found = true;
			}
			break;

		case Regions::BourgogneFrancheComte:
			if (dep == m_departements.at(std::to_string(89)) || dep == m_departements.at(std::to_string(21)) || dep == m_departements.at(std::to_string(58))
				|| dep == m_departements.at(std::to_string(71)) || dep == m_departements.at(std::to_string(39)) || dep == m_departements.at(std::to_string(70))
				|| dep == m_departements.at(std::to_string(25)) || dep == m_departements.at(std::to_string(90))) {
				found = true;
			}
			break;

		case Regions::CentreValDeLoire:
			if (dep == m_departements.at(std::to_string(28)) || dep == m_departements.at(std::to_string(41)) || dep == m_departements.at(std::to_string(37))
				|| dep == m_departements.at(std::to_string(36)) || dep == m_departements.at(std::to_string(45)) || dep == m_departements.at(std::to_string(18))) {
				found = true;
			}
			break;

		case Regions::PaysDeLaLoire:
			if (dep == m_departements.at(std::to_string(53)) || dep == m_departements.at(std::to_string(72)) || dep == m_departements.at(std::to_string(44))
				|| dep == m_departements.at(std::to_string(49)) || dep == m_departements.at(std::to_string(85))) {
				found = true;
			}
			break;

		case Regions::Bretagne:
			if (dep == m_departements.at(std::to_string(29)) || dep == m_departements.at(std::to_string(22)) || dep == m_departements.at(std::to_string(56))
				|| dep == m_departements.at(std::to_string(35))) {
				found = true;
			}
			break;

		case Regions::NouvelleAquitaine:
			if (dep == m_departements.at(std::to_string(79)) || dep == m_departements.at(std::to_string(17)) || dep == m_departements.at(std::to_string(33))
				|| dep == m_departements.at(std::to_string(40)) || dep == m_departements.at(std::to_string(64)) || dep == m_departements.at(std::to_string(86))
				|| dep == m_departements.at(std::to_string(16)) || dep == m_departements.at(std::to_string(24)) || dep == m_departements.at(std::to_string(47))
				|| dep == m_departements.at(std::to_string(87)) || dep == m_departements.at(std::to_string(23)) || dep == m_departements.at(std::to_string(19))) {
				found = true;
			}
			break;

		case Regions::AuvergneRhoneAlpes:
			if (dep == m_departements.at(std::to_string(3)) || dep == m_departements.at(std::to_string(63)) || dep == m_departements.at(std::to_string(15))
				|| dep == m_departements.at(std::to_string(42)) || dep == m_departements.at(std::to_string(43)) || dep == m_departements.at(std::to_string(69))
				|| dep == m_departements.at(std::to_string(7)) || dep == m_departements.at(std::to_string(1)) || dep == m_departements.at(std::to_string(38))
				|| dep == m_departements.at(std::to_string(26)) || dep == m_departements.at(std::to_string(74)) || dep == m_departements.at(std::to_string(73))) {
				found = true;
			}
			break;

		case Regions::Occitanie:
			if (dep == m_departements.at(std::to_string(32)) || dep == m_departements.at(std::to_string(65)) || dep == m_departements.at(std::to_string(46))
				|| dep == m_departements.at(std::to_string(82)) || dep == m_departements.at(std::to_string(31)) || dep == m_departements.at(std::to_string(9))
				|| dep == m_departements.at(std::to_string(12)) || dep == m_departements.at(std::to_string(81)) || dep == m_departements.at(std::to_string(11))
				|| dep == m_departements.at(std::to_string(66)) || dep == m_departements.at(std::to_string(48)) || dep == m_departements.at(std::to_string(34))
				|| dep == m_departements.at(std::to_string(30))) {
				found = true;
			}
			break;

		case Regions::ProvenceAlpesCoteAzur:
			if (dep == m_departements.at(std::to_string(5)) || dep == m_departements.at(std::to_string(4)) || dep == m_departements.at(std::to_string(84))
				|| dep == m_departements.at(std::to_string(13)) || dep == m_departements.at(std::to_string(83)) || dep == m_departements.at(std::to_string(6))) {
				found = true;
			}
			break;

		case Regions::Corse:
			if (dep == m_departements.at("2B") || dep == m_departements.at("2A")) {
				found = true;
			}
			break;

		default:
			found = false;
			break;
		}

		if (found) {
			std::cout << "Bravo !" << std::endl;
			m_point++;
		}
		else {
			std::cout << "Non, flemme d'afficher tous les departements possible :)" << std::endl;
		}

	}

	void choice4() {
		int num = rand() % 95 + 1;

		std::string dep = m_departements.at(std::to_string(num));
		std::string reg = "";
		std::string goodReg = "";

		std::cout << "Voici le departement : " << dep << std::endl;
		std::cout << "A quelle region appartient ce departement : ";
		std::getline(std::cin, reg);

		switch (num) {
		case 62:
		case 80:
		case 60:
		case 59:
		case 2:
			goodReg = "Hauts de France";
			break;

		case 76:
		case 14:
		case 50:
		case 61:
		case 27:
			goodReg = "Normandie";
			break;

		case 95:
		case 78:
		case 91:
		case 77:
		case 92:
		case 93:
		case 75:
		case 94:
			goodReg = "Ile de France";
			break;

		case 8:
		case 51:
		case 10:
		case 55:
		case 52:
		case 57:
		case 54:
		case 88:
		case 67:
		case 68:
			goodReg = "Grand Est";
			break;

		case 89:
		case 58:
		case 21:
		case 71:
		case 70:
		case 39:
		case 25:
		case 90:
			goodReg = "Bourgogne Franche Comte";
			break;

		case 28:
		case 41:
		case 37:
		case 36:
		case 45:
		case 18:
			goodReg = "Centre Val de Loire";
			break;

		case 53:
		case 72:
		case 44:
		case 49:
		case 85:
			goodReg = "Pays de la Loire";
			break;

		case 29:
		case 22:
		case 56:
		case 35:
			goodReg = "Bretagne";
			break;

		case 79:
		case 17:
		case 33:
		case 40:
		case 64:
		case 86:
		case 16:
		case 24:
		case 47:
		case 87:
		case 19:
		case 23:
			goodReg = "Nouvelle Aquitaine";
			break;

		case 3:
		case 63:
		case 15:
		case 42:
		case 43:
		case 69:
		case 7:
		case 1:
		case 38:
		case 26:
		case 74:
		case 73:
			goodReg = "Auvergne Rhone Alpes";
			break;

		case 46:
		case 82:
		case 32:
		case 65:
		case 31:
		case 9:
		case 12:
		case 81:
		case 11:
		case 66:
		case 48:
		case 34:
		case 30:
			goodReg = "Occitanie";
			break;

		case 84:
		case 13:
		case 5:
		case 4:
		case 83:
		case 6:
			goodReg = "Provence Alpes Cote d'Azur";
			break;

		default:
			break;
		}

		if (std::to_string(num) == "2A" || std::to_string(num) == "2B") {
			goodReg = "Corse";
		}


		if (reg == goodReg) {
			std::cout << "Bravo !" << std::endl;
			m_point++;
		}
		else {
			std::cout << "Non, c'etait : " << goodReg << std::endl;
		}
	}


	int getPoints() const { return m_point; }

private:
	enum class Regions {
		NONE = -1,
		HautsDeFrance,
		Normandie,
		IleDeFrance,
		GrandEst,
		BourgogneFrancheComte,
		CentreValDeLoire,
		PaysDeLaLoire,
		Bretagne,
		NouvelleAquitaine,
		AuvergneRhoneAlpes,
		Occitanie,
		ProvenceAlpesCoteAzur,
		Corse
	};

	std::map<std::string, std::string> m_departements;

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

	std::cout << " _-_-_-_-_-_-_-_-_-_-_-_-_-_ Bienvenue pour apprendre les regions et departement de France ! _-_-_-_-_-_-_-_-_-_-_-_-_-_" << std::endl << std::endl;

	bool again = true;
	int choice = -1;
	RegionDepartement rd;

	while (choice != 0) {
		std::cout << "Veuillez choisir un mode : " << std::endl;
		std::cout << "0 : quitter le jeu." << std::endl;
		std::cout << "1 : trouver le departement avec le numero." << std::endl;
		std::cout << "2 : trouver le numero avec le departement." << std::endl;
		std::cout << "3 : trouver l'un des departement d'une region donnee." << std::endl;
		std::cout << "4 : trouver la region d'un departement donne." << std::endl << std::endl;;

		std::cout << "Votre choix (tapez 0, 1, 2, 3 ou 4) : ";
		std::cin >> choice;
		std::cin.ignore();

		std::cout << std::endl << std::endl;

		if (choice == 0) {
			break;
		}
		else {
			again = true;
		}

		while (again) {
			switch (choice) {
			case 1:
				rd.choice1();
				break;

			case 2:
				rd.choice2();
				break;

			case 3:
				rd.choice3();
				break;

			case 4:
				rd.choice4();
				break;

			default:
				std::cout << "C'est si dur que ca d'appuyer sur 0, 1, 2, 3 ou 4 !!!!!!!!!!!!!" << std::endl;
				break;
			}

			std::cout << " --------------------------------------------- Points : " << rd.getPoints() << " --------------------------------------------- " << std::endl;

			again = continueGame();
		}
	}

	return 0;
}