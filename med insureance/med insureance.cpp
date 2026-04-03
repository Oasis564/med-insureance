
//patient record for the authority.Write a program for the hospital authority to register the information
//of patient based on :
//
//1.
//Disease whether it communicable or non - communicable.
//2.
//
//Disease particular name
//
//3.
//
//Age whether patient is minor or adult.
//4. Earlier covered in any insurance scheme or not.
//Recorded must contain all these information along with name and
//city of the patient .
//Note:patient age less 18 provide insurance from govt side.
//use multiple and nested condition in your c++ programme to record
//patient record for the authority.
#include <iostream>
using namespace std;

int main() {

	string name, city, disease;
	int age, disease_com, insurance;

	cout << "Name - ";
	cin >> name;

	cout << "City - ";
	cin >> city;

	cout << "Is disease communicable(1 for Yes) (2 for No) - ";
	cin >> disease_com;

		if (disease_com == 1) {
			cout << "Disease name - ";
			cin >> disease;



			cout << "Age - ";
			cin >> age;

			if (age < 18) {
				cout << name << " is a Minor." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else if (insurance == 2) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else {
					cout << "Invalid Input";
				}
			}
			else {
				cout << name << " is an Adult." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has been accounted for.";
				}
				else if (insurance == 2) {
					cout << "No insurance by the patient";
				}
				else {
					cout << "Invalid Input";
				}
			}


		}

		else if (disease_com == 2) {
			cout << "Disease name - ";
			cin >> disease;



			cout << "Age - ";
			cin >> age;

			if (age < 18) {
				cout << name << " is a Minor." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else if (insurance == 2) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else {
					cout << "Invalid Input";
				}
			}
			else {
				cout << name << " is an Adult." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has been accounted for.";
				}
				else if (insurance == 2) {
					cout << "No insurance by the patient";
				}
				else {
					cout << "Invalid Input";
				}
			}


		}

		else if (disease_com == 1) {
			cout << "Disease name - ";
			cin >> disease;



			cout << "Age - ";
			cin >> age;

			if (age < 18) {
				cout << name << " is a Minor." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else if (insurance == 2) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else {
					cout << "Invalid Input";
				}
			}
			else {
				cout << name << " is an Adult." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has been accounted for.";
				}
				else if (insurance == 2) {
					cout << "No insurance by the patient";
				}
				else {
					cout << "Invalid Input";
				}

			}
		}

		else if (disease_com == 2) {
			cout << "Disease name - ";
			cin >> disease;



			cout << "Age - ";
			cin >> age;

			if (age < 18) {
				cout << name << " is a Minor." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else if (insurance == 2) {
					cout << "Insurance has already been provided by the governenment because they are a minor.";
				}
				else {
					cout << "Invalid Input";
				}
			}
			else {
				cout << name << " is an Adult." << endl;
				cout << "City - " << city << endl;
				cout << "Disease Name - " << disease << endl;
				cout << "Comuticable(1)/Non-Comuticable(2) - " << disease_com << endl;
				cout << "Any Insurance - ";
				cin >> insurance;

				if (insurance == 1) {
					cout << "Insurance has been accounted for.";
				}
				else if (insurance == 2) {
					cout << "No insurance by the patient";
				}
				else {
					cout << "Invalid Input";
				}
			}


		}

		else {
			cout << "Invalid Input";
		}

	}
