#include <iostream>
#include <vector>
using namespace std;

class Supply
{
private:
    string name;
    int quantity;

public:
    Supply(string n, int q)
    {
        name = n;
        quantity = q;
    }

    string getName()
    {
        return name;
    }

    int getQuantity()
    {
        return quantity;
    }

    void reduceQuantity(int qty)
    {
        quantity -= qty;
    }

    void display()
    {
        cout << "• " << name << " : " << quantity << " units available" << endl;
    }
};

class Hospital
{
private:
    vector<Supply> inventory;

public:
    Hospital()
    {
        inventory.push_back(Supply("Gloves", 100));
        inventory.push_back(Supply("Mask", 200));
        inventory.push_back(Supply("Syringe", 50));
        inventory.push_back(Supply("Bandage", 75));
    }

    void showSupplies()
    {
        cout << " Available Supplies " << endl;
        for (auto &item : inventory)
        {
            item.display();
        }
    }

    void orderSupply()
    {
        string name;
        int qty, ot_no;
        bool found = false;

        cout << "Enter the supply name: ";
        cin >> name;

        cout << "Enter required quantity: ";
        cin >> qty;

        cout << "Enter Operation Theater number: ";
        cin >> ot_no;

        for (auto &item : inventory)
        {
            if (item.getName() == name)
            {
                found = true;

                if (item.getQuantity() >= qty)
                {
                    item.reduceQuantity(qty);

                    cout << qty << " " << name
                         << "(s) successfully delivered to OT-" << ot_no << endl;
                }
                else
                {
                    cout << "Insufficient stock! Please check availability." << endl;
                }
                break;
            }
        }

        if (!found)
        {
            cout << " Supply not found in inventory." << endl;
        }
    }
};

class Login
{
private:
    string username = "admin";
    string password = "1234";

public:
    bool authenticate()
    {
        string user, pass;

        cout << " Login" << endl;
        cout << "Username: ";
        cin >> user;
        cout << "Password: ";
        cin >> pass;

        if (user == username && pass == password)
        {
            cout << " Login successful." << endl;
            return true;
        }
        else
        {
            cout << "Wrong username or pasword";
            return false;
        }
    }
};

int main()
{
    Login login;

    if (!login.authenticate())
    {
        return 0;
    }

    Hospital hospital;
    int choice;

    do
    {
        cout << "Hospital Management System" << endl;
        cout << "1. View Available Supplies" << endl;
        cout << "2. Request Supply to OT" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:
            hospital.showSupplies();
            break;

        case 2:
            hospital.orderSupply();
            break;

        case 3:
            cout << "Thank you. Exiting system..." << endl;
            break;

        default:
            cout << "Invalid option. Please try again." << endl;
        }

    } while (choice != 3);

    return 0;
}