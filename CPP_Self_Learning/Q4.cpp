#include <iostream>
using namespace std;

class Laptop
{
private:
    int brandId;
    double price;

public:
    Laptop()
    {
        brandId = 1;
        price = 50000;
        cout<<"Laptop Constructer Called"<<endl;
    }

    ~Laptop()
    {
        cout<<"Laptop Destructor Called"<<endl;
    }

    void display()
    {
        cout<<"BrandID: "<<brandId <<endl;
        cout<<"Price: "<<price <<endl;
    }
};

int main()
{
    Laptop l;
    l.display();
    return 0;
}