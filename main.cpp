#include <iostream>
using namespace std;

int main () {
    //loan input
    double loan;
    std::cout << "How much do you pay in loans? ";
    std::cin >> loan;
    //insurance input
    double insurance;
    std::cout << "How much do you pay in insurance? ";
    std::cin >> insurance;
    //gas input
    double gas;
    std::cout << "What do you pay for gas? ";
    std::cin >> gas;
    //oil input
    double oil;
    std::cout << "What do you pay for oil? ";
    std::cin >> oil;
    //tire input
    double tire;
    std:cout << "What do you pay for tires? ";
    std::cin >> tire;
    //maintainence input
    double maintainence;
    std::cout << "What do you pay for maintainence? ";
    std::cin >> maintainence;

    //add the costs
    double costs = loan + insurance + gas + oil + tire + maintainence;
    //annual costs
    double annual = costs * 12;
    std::cout << "Your total costs are: " << costs << " your annual payments are: " << annual << endl;
    return 0;
}
