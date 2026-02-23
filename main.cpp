#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#include "src/raining.hpp"

int main() {

  string givenBusiness;
  string anotherBusiness;
  vector <string> businessVector;
  cout << "Welcome to the Business Sorting Program" << endl << "Please enter the name of a business: " << endl;
  getline(cin, givenBusiness);
  businessVector.push_back(givenBusiness);
  cout << endl << "Your businesses: " << endl << givenBusiness << endl << "Add another business?";
  cin >> anotherBusiness;

  cin.ignore();
  while(anotherBusiness == "Y"||anotherBusiness == "y"||anotherBusiness == "Yes" || anotherBusiness == "yes") {
    string givenBusinessLoop;
    string anotherBusinessLoop;
    cout << "Please enter the name of a business: " << endl;
    getline(cin, givenBusinessLoop);
    businessVector.push_back(givenBusinessLoop);
    sort(businessVector.begin(), businessVector.end());
    cout << endl << "Your businesses: " << endl;

    for (const string& vect : businessVector) {
      cout << vect << endl;
    }

    cout << "Add another business?";
    cin >> anotherBusinessLoop;
    cin.ignore();
    anotherBusiness = anotherBusinessLoop;
  }
  cout << "Thank you for using the Business Sorting Program";
}
