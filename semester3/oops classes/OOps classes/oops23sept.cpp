

// WAP using a nested class to store and display student name and address
class Student {
private:
    string name;
    class Address {
    private:
        string street;
        string city;
        string state;
    public:
        Address(string s, string c, string st) : street(s), city(c), state(st) {}
        void display() {
            cout << "Address: " << street << ", " << city << ", " << state << endl;
        }
    };
    Address addr;
public:
    Student(string n, string s, string c, string st) : name(n), addr(s, c, st) {}
    void display() {
        cout << "Name: " << name << endl;
        addr.display();
    }
};

int main() {
    Student s("John Doe", "123 Main St", "New York", "NY");
    s.display();
    return 0;
}