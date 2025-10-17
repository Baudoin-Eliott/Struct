#pragma once
#include "Item.h"
#include<iostream>


struct Inventory {

	Item* list = (Item*)malloc(sizeof(Item) * 5);


	void AddItem(Inventory* inv, Item* item);
	bool FindItemByName(Inventory* inv, const char* itemName);
	void DisplayInventory(Inventory* inv);
};