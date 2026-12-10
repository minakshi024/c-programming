#include <iostream>
#include <vector>
using namespace std;

class Collection {
    vector<int> elements;

public:
    Collection() {
        elements = {10, 20, 30, 40, 50};
    }

    void display() {
        for (auto element : elements) {
            cout << element << " ";
        }
    }
};

int main() {
    Collection obj;
    obj.display();

    return 0;
}