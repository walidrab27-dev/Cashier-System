#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <limits>
#include <fstream>
#include <ctime>
using namespace std;

class Items
{
private:
    string name;
    double price;
    int quantity;

public:
    Items(string name, double price, int quantity)
    {
        this->name = name;
        this->price = price;
        this->quantity = quantity;
    }

    string getName() const { return name; }
    int getQuantity() const { return quantity; }
    double getPrice() const { return price; }
    double getSubtotal() const { return price * quantity; }
};

class Cart
{
private:
    vector<Items> items;

public:
    void addItem()
    {
        string name;
        double price;
        int quantity;

        cout << "Enter item name: ";
        getline(cin, name);
        cout << "Enter item price: ";
        while (!(cin >> price) || price < 0)
        {
            cout << "Invalid input. Enter a valid price: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Enter item quantity: ";
        while (!(cin >> quantity) || quantity < 0)
        {
            cout << "Invalid input. Enter a valid quantity: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        items.push_back(Items(name, price, quantity));
        cout << "Item added to cart successfully!\n\n";
    }

    double calculateTotal() const
    {
        double total = 0;
        cout << fixed << setprecision(2);
        for (auto item : items)
        {
            total += item.getSubtotal();
        }
        return total;
    }

    void printItem(ostream& out) const
    {
        out << left << setw(5) << "No."
            << setw(15) << "Name"
            << setw(10) << "Qty"
            << setw(12) << "Unit Price"
            << setw(12) << "Subtotal" << "\n";

        out << string(54, '-') << "\n";

        for (int i = 0; i < items.size(); i++)
        {
            out << left << setw(5) << (i + 1)
                << setw(15) << items[i].getName()
                << setw(10) << items[i].getQuantity()
                << setw(12) << fixed << setprecision(2) << items[i].getPrice()
                << setw(12) << fixed << setprecision(2) << items[i].getSubtotal() << "\n";
        }
    }

    void printItem()
    {
        printItem(cout);
    }

    void viewCart() const
    {
        if (items.empty())
        {
            cout << "Your cart is empty.\n";
            return;
        }

        time_t now = time(0);
        char buffer[100];
        ctime_s(buffer, sizeof(buffer), &now);

        cout << "Items in your cart:\n";
        cout << "Cart has " << items.size() << " items.\n";
        cout << "Date & Time: " << buffer << "\n";

        cout << left << setw(5) << "No."
            << setw(15) << "Name"
            << setw(10) << "Qty"
            << setw(12) << "Unit Price"
            << setw(10) << "Subtotal" << "\n";
        cout << string(55, '-') << "\n";

        for (int i = 0; i < items.size(); i++)
        {
            cout << left << setw(5) << i + 1
                << setw(15) << items[i].getName()
                << setw(10) << items[i].getQuantity()
                << setw(12) << fixed << setprecision(2) << items[i].getPrice()
                << setw(10) << items[i].getPrice() * items[i].getQuantity() << "\n";
        }

        cout << string(55, '-') << "\n";
        cout << "TOTAL: " << fixed << setprecision(2) << calculateTotal() << "$\n\n";
    }

    void checkout()
    {
        double amount;
        double total = calculateTotal();
        cout << fixed << setprecision(2);
        cout << "Enter payment amount: ";
        cin >> amount;

        if (amount < total)
            cout << "Error payment, Please pay at least " << total << "$\n\n";
        else
        {
            cout << "The payment = " << amount << "$\n";
            cout << "The cost = " << total << "$\n";
            cout << "Change = " << amount - total << "$\n\n";

            // save in receipt.txt
            // ofstream receipt("C:\\Users\\walid\\Desktop\\receipt.txt");
            ofstream receipt("receipt.txt");
            time_t now = time(0);
            char buffer[100];
            ctime_s(buffer, sizeof(buffer), &now);

            cout << "Date & Time: " << buffer << "\n";

            receipt << "======= Receipt =======\n";
            receipt << "Date & Time: " << buffer << "\n";

            printItem(receipt);
            receipt << "------------------------\n";
            receipt << "TOTAL: " << total << "$\n";
            receipt << "Paid: " << amount << "$\n";
            receipt << "Change: " << amount - total << "$\n";
            receipt << "========================\n";
            receipt.close();

            cout << "Receipt saved to receipt.txt\n\n";
        }
    }
};

void menu()
{
    Cart cart;
    int choice;

    cout << "==============================\n";
    cout << "       Cashier System        \n";
    cout << "==============================\n\n";

    do
    {
        cout << "1. Add Item" << endl;
        cout << "2. View Cart" << endl;
        cout << "3. Checkout" << endl;
        cout << "4. Exit" << endl;
        cout << "==============================" << endl;
        cout << "Select an option: ";
        cin >> choice;
        cout << "\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        while (choice > 4 || choice < 1)
        {
            cout << "Invalid option. Please try again.\n";
            cout << "Please choose an option (1 - 4): ";
            cin >> choice;
            cout << "\n";
        }

        switch (choice)
        {
        case 1:
            cart.addItem();
            break;
        case 2:
            cart.viewCart();
            break;
        case 3:
            cart.checkout();
            break;
        case 4:
            cout << "Exiting the system. Thank you for shopping!\n";
            break;
        }
    } while (choice != 4);
}

int main()
{
    menu();
    return 0;
}