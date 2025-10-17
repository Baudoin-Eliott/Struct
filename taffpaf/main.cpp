#include "Inventory.h"
#include "Item.h"


int main() {
	Inventory inv;
	Item sword;
	sword.name = "Realy Strong Sword";
	sword.value = 1000;
	sword.lvl_restri = 10;
	Item potion;
	sword.name = "Heal potion";
	sword.value = 50;
	sword.lvl_restri = 0;
	Item bow;
	sword.name = "Realy Strong Bow";
	sword.value = 20;
	sword.lvl_restri = 2;
	Item arrow;
	sword.name = "Simple Arrow";
	sword.value = 1;
	sword.lvl_restri = 0;
	inv.DisplayInventory(&inv);
	inv.AddItem(&inv, &sword);
	inv.DisplayInventory(&inv);
	inv.AddItem(&inv, &potion);
	inv.DisplayInventory(&inv);
	inv.AddItem(&inv, &bow);
	inv.DisplayInventory(&inv);
	inv.AddItem(&inv, &arrow);


	return 0;
}