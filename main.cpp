// COMSC-210 | Lab 3A | Amrutha Sriprasana
// Made w/ VSCode

#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Restaurant Structure - holds restaurant's name, address, avg. rating, seating capacity, + cusine type
struct Restaurant{
    string name = "";
    string address = "";
    double rating = 0.0;
    int seatingCapacity = 0;
    string cuisineType = "";
};

// function to input data for a Restaurant var, to be assigned to restaurant var in main
Restaurant inputData(){
    cout << "Enter the corresponding data for the restaurant" << endl;
    Restaurant r;
    cout << "Name: ";
    getline(cin, r.name);
    cout << "Address: ";
    getline(cin, r.address);
    cout << "Cuisine Type: ";
    getline(cin, r.cuisineType);
    cout << "Average Rating: ";
    cin >> r.rating;
    cout << "Seating Capacity: ";
    cin >> r.seatingCapacity;
    cout << endl;
    cin.ignore(r.cuisineType.max_size(), '\n');
    return r;
}

// function to display info of given restaurant var
void display(Restaurant r){
    cout << "Data for " << r.name << endl;
    cout << "Address: " << r.address << endl;
    cout << "Cuisine Type: " << r.cuisineType << endl;
    cout << "Average Rating: " << r.rating << endl;
    cout << "Seating Capacity: " << r.seatingCapacity << "\n" << endl;
}

// create 4 restaurant vars, input data using inputData func, then display said data using dsiplay func
int main(){
    Restaurant r1 = inputData();
    Restaurant r2 = inputData();
    Restaurant r3 = inputData();
    Restaurant r4 = inputData();

    display(r1);
    display(r2);
    display(r3);
    display(r4);
}