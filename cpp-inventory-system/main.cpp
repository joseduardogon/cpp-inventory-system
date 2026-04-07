#include <iostream>
#include <vector>
#include <string>

class Item {
private:
    std::string name;
    int value;
public:
    Item(std::string n, int v) : name(n), value(v) {}
    std::string getName() const { return name; }
    int getValue() const { return value; }
};

class Inventory {
private:
    std::vector<Item> items;
public:
    void addItem(const Item& item) {
        items.push_back(item);
        std::cout << "[+] " << item.getName() << " adicionado ao inventario.\n";
    }

    void showInventory() const {
        std::cout << "\n--- Inventario do Jogador ---\n";
        for (const auto& item : items) {
            std::cout << "- " << item.getName() << " (Valor: " << item.getValue() << ")\n";
        }
    }
};

int main() {
    Inventory playerInventory;
    
    Item sword("Espada Longa de Aco", 150);
    Item potion("Pocao de Cura", 50);

    playerInventory.addItem(sword);
    playerInventory.addItem(potion);
    
    playerInventory.showInventory();

    return 0;
}