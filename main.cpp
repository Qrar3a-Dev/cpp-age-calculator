#include <iostream>
using namespace std;

int main(){
int age;
cin >> age;
int age_in_months = age * 12;
int age_in_weeks = age * 52;
int age_in_days = age * 365;
int age_in_hours = age * 8760;
cout << "Age in months: " << age_in_months << endl;
cout << "Age in weeks: " << age_in_weeks << endl;
cout << "Age in days: " << age_in_days << endl;
cout << "Age in hours: " << age_in_hours << endl;
return 0;
}