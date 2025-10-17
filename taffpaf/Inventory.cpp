

#include "Inventory.h"


void Inventory::AddItem(Inventory* inv, Item* item) {
	
	Inventory* newInv = (Inventory*)malloc(sizeof(inv) + sizeof(Item));
	if (newInv == nullptr) exit(1); 
	int i = 0;
	for (i; i < sizeof(inv) / sizeof(item); i++) {
		newInv->list[i] = inv->list[i];
	}
	newInv->list[i] = *item;
}
bool Inventory::FindItemByName(Inventory* inv, const char* name) {

	int size = sizeof(inv) / sizeof(Item);

	for (int i = 0; i < size; i++) {
		if (inv->list[i].name == name) {
			return true;
		}

	}
	return false;
}

void Inventory::DisplayInventory(Inventory* inv) {
	int size = sizeof(inv) / sizeof(Item);
	std::cout << "Contenue de l'inventaire :" << std::endl;
	std::cout << "--------------------------" << std::endl;
	for (int i = 0; i < size; i++) {
		std::cout << inv->list[i].name << ", lvl :" << inv->list[i].lvl_restri << ", price :" << inv->list[i].value << std::endl;
	}

	std::cout << "--------------------------" << std::endl;
	std::cout << "Fin de l'inventaire." << std::endl;



}


