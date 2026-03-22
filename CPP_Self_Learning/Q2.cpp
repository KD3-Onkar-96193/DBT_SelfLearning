#include <iostream>
using namespace std;

inline   int fact(int num)
{
    int factorial = 1;
    for (int i = 1; i <= num; i++)
    {
        factorial = factorial * i;
    }
    return factorial;
}

inline int pow(int b, int p){

    int power=1;
    for(int i=0;i<p;i++){
        power = b* power;
    }
    return power;
}
int main()
{

    int fact_result = fact(5);
    int pow_result= pow(8,3);
    cout << "Factorial of number is : " << fact_result<<endl;
    cout<< "Power of number is : "<<pow_result;

    return 0;
}