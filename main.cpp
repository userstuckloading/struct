#include <iostream>
#include <cstring>
#include <string>
#include <sstream>
using namespace std;
struct Item {
    char name[50];
    int quantity;
    double weight;
};
struct weapon {
    char name[50];
    int damage;
    double weight;
};
int current_weight=0;
int max_weight=24;
const int inv=3;
Item items[inv];
int main() {
    for (int i=0; i<inv;i++) {
        std::cout<<"enter item name"<<i+1<<": ";
        cin.ignore();
        cin.getline(items[i].name, 50);
        std::cout<<"enter item quantity";
        cin>>items[i].quantity;
        std::cout<<"enter item weight";
        cin>>items[i].weight;

    }

    if (current_weight>=max_weight) {
        std::cout<<"You are carrying too much weight."<<std::endl;
    }else {
        std::cout<<max_weight<<"KG of items in bag"<<std::endl;
    }

    Item potion;
    strcpy(potion.name, "Greater Health Potion");
    potion.quantity = 3;
    potion.weight = 0.75;
    std::cout << potion.name << " x" << potion.quantity
    << " (Weight: " << potion.weight << " kg each)" << std::endl;
    current_weight=current_weight+(potion.weight*potion.quantity);
    weapon Long_Sword;
    strcpy(Long_Sword.name, "Long Sword");
    Long_Sword.damage = 8;
    Long_Sword.weight = 1.3;
    std::cout << Long_Sword.name << " ATK: " << Long_Sword.damage
    << " (Weight: " << Long_Sword.weight << " kg each)" << std::endl;
    Item cooking_pot;
    strcpy(cooking_pot.name, "Cooking Pot");
    cooking_pot.quantity = 1;
    cooking_pot.weight = 8;
    current_weight=current_weight+(cooking_pot.weight*cooking_pot.quantity);

    std::cout << cooking_pot.name << " x" << cooking_pot.quantity
    << " (Weight: " << cooking_pot.weight << " kg each)" << std::endl;
    Item survival_rations;
    strcpy(survival_rations.name, "Survival rations");
    survival_rations.quantity = 2;
    survival_rations.weight = 0.5;

    std::cout << survival_rations.name << " x" << survival_rations.quantity
    << " (Weight: " << survival_rations.weight << " kg each)" << std::endl;
    current_weight=current_weight+(survival_rations.weight*survival_rations.quantity);
    for(int i=0;i<inv;) {
        std::cout<<items[i].name<< "x" << items[i].quantity
        <<" (Weight: " << items[i].weight << " kg each)" << std::endl;
        current_weight=current_weight+items[i].weight;
        i++;

    }
    return 0;

}
