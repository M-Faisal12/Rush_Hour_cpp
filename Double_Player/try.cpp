#include <iostream>
using namespace std;
class Vehicle {
    public:
        virtual void print() { std::cout << "Vehicle\n"; }
    };
    
    class Van : public Vehicle {
    public:
        void print() override { std::cout << "Van\n"; }
    
        static Van* getaccess() {
            static Van van[2];
            return van; // return pointer to array
        }
    };
    
    int main() {
        Vehicle* v[2];  // array of Vehicle pointers
    
        v[0] = &Van::getaccess()[0];
        v[1] = &Van::getaccess()[1];
    
        v[0]->print();  // Output: Van
        v[1]->print();  // Output: Van
    
        return 0;
    }
    