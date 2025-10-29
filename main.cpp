#include <iostream>
#include <string>
#include <fstream>
#include <conio.h>
#include <iomanip>
#include <windows.h>
#include <sstream>

using namespace std;
enum color{
         RED = 12, GREEN = 10, BLUE = 9, YELLOW = 14,
         WHITE = 15, CYAN=11, MAGENTA=13, GRAY = 7
};

void setColor(int colorCode) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), colorCode);
}

void clearScreen(){
system("cls");  // new one
}

struct vehicle{
    string numberPlate;
    string model;
    string brand;
    string type;
};

struct sales{
     string numberPlate;
     string customerName;
     int dayCharge;
     int days;
     int totalAmount;
};

void login();
void registerUser();
void forgot();
void vehicleManagement();
void addVehicle();
void viewVehicles();
void updateVehicle();
void deleteVehicle();
void manageSales();
void recordSale();
void viewSales();
void viewCompany();

int main()
{
    int choice = 0;
    do
   {
       setColor(GREEN);
        cout<<"\n\n==============================================================================================================================\n";
        cout<<"                                                   WELCOME TO TOUR MATE CAB SERVICES                                          "<<endl;
        cout<<"================================================================================================================================\n";
        setColor(MAGENTA);
        cout<<"                                           NO: 123 Main Street, Colombo                                                         \n\n";
        cout<<"                                           TEL : 011-2 896 6789                                                                  \n\n\n\n";
        setColor(YELLOW);
        cout<<"------------------------------------------        MAIN MENU        ---------------------------------------------------------\n\n\n";
        setColor(WHITE);
        cout<<"1. Login\n";
        cout<<"2. Register\n";
        cout<<"3. Forgot password or username\n";
        cout<<"4. Exit\n";
        cout<<"Enter your choice\n";
        cin>>choice;



        switch (choice)
        {
        case 1:
        login();
        break;
        case 2:
        registerUser();
        break;
        case 3:
        forgot();
        break;
        case 4:
        setColor(CYAN);
        cout<<"\n\nThank you for using Tour Mate Cab Services. Goodbye!\n";
        break;
        default:
        setColor(RED);
        cout<<"\n\nInvaild choice. Please enter a number from 1 to 4."<<endl;
        break;
        }
        //system("pause"); //new one
    }while (choice != 4);
    return 0;
}

void login(){
    clearScreen(); // new one
    string username, password, u, p;
    setColor(YELLOW);
    cout<<"-----------------------------------------LOGIN-------------------------------------\n\n";
    setColor(WHITE);
    cout << "Enter your username: ";
    cin >> username;
    cout << "Enter your password: ";
    cin >> password;

    ifstream file("user.txt");
    bool found = false;
    while (file >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }
    file.close();

    if (found) {
        setColor(GREEN);
        cout << "\n\nLogin successful! Welcome, " << username << "!\n\n";
        system("pause"); // new one
        vehicleManagement();
    }
    else {
        setColor(RED);
        cout << "\nIncorrect username or password!\n";
    }
}

void registerUser(){
    clearScreen(); // new one
    string username, password;
    setColor(YELLOW);
    cout << "------------------------------       REGISTER     ---------------------------------\n\n";
    setColor(WHITE);
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ofstream file("user.txt", ios::app);
    file << username << " " << password << endl;
    file.close();

    setColor(GREEN);
    cout << "\nRegister Successfully!\n";
}


void forgot()
    {
        clearScreen(); // new one
        int ch;
        setColor(YELLOW);
        cout<<"---------------------------- Forgotten ? We're here for help ----------------------------\n\n";
        setColor(WHITE);
        cout<<"1. Search your id by username\n";
        cout<<"2. Search your id by password\n";
        cout<<"3. Main menu\n";
        cout<<"Enter your choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                {
                    int count=0;
                    string searchuser, su, sp;
                    cout<<"\nEnter your remembered username: ";
                    cin>>searchuser;

                    ifstream searchu("user.txt");
                    while(searchu>>su>>sp)
                    {
                        if(su==searchuser)
                        {
                            count=1;
                            break;
                        }
                    }
                    searchu.close();
                    if (count == 1) {
                cout << "\nAccount found!\nYour password is: " << sp << endl;
            } else {
                cout << "\nSorry, your username was not found.\n";
            }
            break;
        }

            case 2:
                {
                    int count =0;
                    string searchpass, su2, sp2;
                    cout<<"\nEnter the remembered password: ";
                    cin>>searchpass;

                    ifstream searchp("user.txt");
                    while(searchp>>su2>>sp2)
                    {
                        if(sp2==searchpass)
                        {
                            count=1;
                            break;
                        }
                    }
                    searchp.close();
                       if (count == 1) {
                cout << "\nYour password is found!\nYour username is: " << su2 << endl;
            } else {
                cout << "\nSorry, password not found.\n";
            }
            break;
        }
            case 3:
                return;
            default:
                cout<<"Sorry, You entered wrong choice. Kindly try again"<<endl;
                forgot();
        }
    }

void vehicleManagement(){
    clearScreen(); // new one
    int menuChoice;
    do{
        setColor(YELLOW);
    cout<<"------------------------------       VEHICLE MANAGEMENT   ---------------------\n\n";
    cout<<"1. Company Information\n";
    cout<<"2. Add Vehicle\n";
    cout<<"3. View Vehicles\n";
    cout<<"4. Update Vehicle\n";
    cout<<"5. Delete Vehicle\n";
    cout<<"6. Manages Sales\n";
    cout<<"7. Back to Main Menu\n";
    cout<<"Enter your choice: ";
    cin>>menuChoice;
    switch (menuChoice)
    {
        case 1:
        viewCompany();
        break;
        case 2:
        addVehicle();
        break;
        case 3:
        viewVehicles();
        break;
        case 4:
        updateVehicle();
        break;
        case 5:
        deleteVehicle();
        break;
        case 6:
        manageSales();
        break;
        case 7:
        cout << "\nLogging out...\n";
        break;
    default:
        cout<<"\nInvalid choice. Please try again."<<endl;
        break;
    }
    //system("pause");
} while (menuChoice != 7);
}


void viewCompany(){
    setColor(YELLOW);
    cout<<"------------------------------COMPANY INFORMATION-----------------------------\n\n";
    setColor(WHITE);
    cout<<"- Tour Mate Cab Services\n\n";
    cout<<"- Contact: 011-2 896 6789\n\n";
    cout<<"- Email:tourmate@gmail.com\n\n";
    cout<<"- Address: 123 Main Street, Colombo\n\n";
    setColor(CYAN);
    cout<<"------------------------  About Us  ------------------------\n\n";
    setColor(WHITE);
    cout<<"Tour Mate Cab Services is one of Sri Lanka s most trusted and affordable travel partners.\n\n";
    cout<<"We provide safe and reliable transport services across Sri Lanka.\n";
    cout <<"Our goal is to make your journey easy, enjoyable, and affordable.\n\n";
    setColor(BLUE);
    cout<<"----------------------  OUR SERVICES    ----------------------\n\n";
    setColor(WHITE);
    cout<<"1. City Taxi Service - Fast and comfortable rides within Colombo city.\n";
    cout<<"2. Airport Transfers - Pick-up and drop-off to Bandaranaike International Airport.\n";
    cout<<"3. Long Distance Trips - Intercity travel to any destination in Sri Lanka.\n";
    cout<<"4. Tour Packages - Custom packages for sightseeing and holidays.\n";
    cout<<"5. Corporate Transport - Reliable travel solutions for companies.\n";
    cout<<"6. Parcel Delivery - Quick delivery for small packages within the city.\n\n\n";
    setColor(GREEN);
    cout<<"Thank you for choosing Tour Mate Cab Services!\n";
    cout << "We are always ready to drive you safely to your destination.\n\n";
}

void viewVehicles() {
    ifstream in("vehicle.txt");
    string line;

    setColor(YELLOW);
    cout << "\n------------------------- VEHICLE LIST  ---------------------------\n\n";
    setColor(WHITE);

    if(!in){
        cout<<"No vehicles found.\n";
        return;
    }

    while (getline(in, line)) {
        cout << line << endl;
    }

    in.close();
}

void addVehicle() {
    vehicle v;

    setColor(YELLOW);
    cout << "\n--------------------------   ADD VEHICLE   -------------------------------\n\n";
    setColor(WHITE);

    cin.ignore();

    cout << "Number Plate (e.g. ABC-1234): ";
    getline(cin, v.numberPlate);

    cout << "Model: ";
    getline(cin, v.model);

    cout << "Brand: ";
    getline(cin, v.brand);

    cout << "Type: ";
    getline(cin, v.type);


    ofstream out("vehicle.txt", ios::app);
    out<< v.numberPlate << " " << v.model << " " << v.brand << " " << v.type<<endl;
    out.close();

 setColor(GREEN);
    cout << "\nVehicle added successfully!\n";
}


void updateVehicle() {
    string plate;
    setColor(YELLOW);
    cout<<"------------------------------- UPDATE VEHICLE   ------------------------------\n\n";
    setColor(WHITE);
    cout << "Enter Number Plate to update: ";
    cin.ignore();
    getline(cin,plate);

    vehicle v;
    bool found = false;
    ifstream file("vehicle.txt");
    ofstream temp("temp.txt");

    while(file >> v.numberPlate >> v.model >> v.brand >> v.type) {
        if(v.numberPlate == plate) {
            cout << "\nVehicle found! Enter new details:\n";
            cout << "Enter current or new Model: ";
            cin >> v.model;
            cout << "Enter current or new Brand: ";
            cin >> v.brand;
            cout << "Enter current or new Type: ";
            cin >> v.type;
            found = true;

        }
       temp << v.numberPlate << " " << v.model << " " << v.brand << " " << v.type<< endl;
    }
    file.close();
    temp.close();

    remove("vehicle.txt");
    rename("temp.txt", "vehicle.txt");

    if(found) { setColor(GREEN);
     cout <<"\nVehicle updated successfully!\n\n";
    }else {setColor(RED);
    cout <<"Vehicle with Number Plate "<<plate<<" not found!\n\n";}
}


void deleteVehicle() {
    string plate;
    setColor(YELLOW);
    cout << "\n------------------------------ DELETE VEHICEL ------------------------------\n\n";
    setColor(WHITE);
    cout << "Enter Number Plate to delete: ";
    cin.ignore();
    getline(cin, plate);

    vehicle v;
    bool found = false;
    ifstream file("vehicle.txt");
    ofstream temp("temp.txt");

    while (file >> v.numberPlate >> v.model >> v.brand >> v.type) {
        if (v.numberPlate != plate) {
            temp << v.numberPlate << " " << v.model << " " << v.brand << " " << v.type<< endl;
        } else {
            found = true;
        }
    }

    file.close();
    temp.close();

    remove("vehicle.txt");
    rename("temp.txt", "vehicle.txt");


    setColor(GREEN);
    if (found) cout << "\nVehicle deleted successfully!\n";

    else cout << "\nVehicle not found!\n";
}


void manageSales(){
    int salesChoice;
    do{
        setColor(YELLOW);
        cout<<"----------------------------       MANAGE SALES      ------------------------------\n\n";
        setColor(WHITE);
        cout<<"1. Record Sales"<<endl;
        cout<<"2. View Sales"<<endl;
        cout<<"3. Back to Main Menu"<<endl;
        cout<<"Enter your choice:";
        cin>>salesChoice;

        switch(salesChoice){
        case 1:
            recordSale();
            break;
        case 2:
            viewSales();
            break;
        case 3:
            setColor(GREEN);
            cout << "Returning to Main Menu\n\n";
            break;
        default:
            setColor(RED);
            cout << "Invalid choice. Try Again\n\n";
        }
    }
    while (salesChoice != 3);
}

void recordSale(){

   sales s;
   vehicle v;
   setColor(YELLOW);
    cout<<"------------------------------    RECORD SALES     -----------------------------\n\n\n";
    setColor(WHITE);
    cin.ignore();

    cout << "Number Plate: ";
    getline(cin, s.numberPlate);

    ifstream vfile("vehicle.txt");
    bool vehicleFound = false;
    string np, model, brand, type;

    while (vfile >> np >> model >> brand >> type) {
        if (np == s.numberPlate) {
            vehicleFound = true;
            break;
        }
    }
    vfile.close();

    if (!vehicleFound) {
        setColor(RED);
        cout << "\nVehicle not found! Please add this vehicle first.\n\n";
        return;
    }

    cout << "Customer Name: ";
    getline(cin, s.customerName);

    cout<<"Rental Duration (in Days): ";
    cin>>s.days;

    cout << "Daily Charge: Rs ";
    cin >> s.dayCharge;


    s.totalAmount = (s.days * s.dayCharge);

    ofstream out("sales.txt", ios::app);
    out << "Number Plate: " << s.numberPlate<<endl;
    out << "Customer Name: " << s.customerName << endl;
    out << "Total Amount: Rs " << s.totalAmount << endl;
    out << "-----------------------------------\n\n\n" ;
    out.close();

    setColor(GREEN);
    cout<<"\n\nSale recorded successfully!\n\n";

}
void viewSales(){
    ifstream in("sales.txt");
    string line;

    setColor(YELLOW);
    cout << "-------------------------------- SALES RECORD ----------------------------------------------\n\n";
    setColor(WHITE);

   if (!in) {
        cout << "No sales records found.\n";
        return;
    }

    while (getline(in, line)) {
        cout << line << endl;
    }
    in.close();
}

