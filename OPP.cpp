#include <iostream>
#include <string>
using namespace std;
class Employee {
private:
    string name;
    int id;
    string department;
    string position;
public:
    // Default constructor
    Employee() : name(""), id(0), department(""), position("") {}

    Employee(string n, int i) : name(n), id(i), department(""), position("") {}

    Employee(string n, int i, string dept, string pos) 
        : name(n), id(i), department(dept), position(pos) {}

    // Getter methods
    string get_name() { return name; }
    int get_id() { return id; }
    string get_department() { return department; }
    string get_position() { return position; }

    // Setter methods
    void set_name(string n) { name = n; }
    void set_id(int i) { id = i; }
    void set_department(string dept) { department = dept; }
    void set_position(string pos) { position = pos; }
};

int main() {
    string name, dept, pos;
    int id;
    // Input employee details
    cout << "Enter Employee's Name: ";
    getline(cin, name);
    cout << "Enter Employee's ID Number: ";
    cin >> id;
    cin.ignore();
    cout << "Enter Employee's Department: ";
    getline(cin, dept);
    cout << "Enter Employee's Position: ";
    getline(cin, pos);

    // Create Employee objects
    Employee e1; // Default constructor
    Employee e2(name, id);
    Employee e3(name, id, dept, pos); 
    
    // Display details using getter methods
    cout << "\nEmployee 1 (Default):\n";
    cout << "Name: " << e1.get_name() << ", ID: " << e1.get_id() 
         << ", Dept: " << e1.get_department() << ", Position: " << e1.get_position();
	return 0;
}
