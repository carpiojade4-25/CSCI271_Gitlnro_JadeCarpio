// week3lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> // Jade Carpio 
#include <string>
using namespace std;
int main()
{
	string fullname;
	cout << "Enter full name : ";
	getline(cin, fullname);

	int birth_month;
	cout << "Enter birth month (1-12) : ";
	cin >> birth_month;

	int birth_day;
	cout << "Enter birth day : ";
	cin >> birth_day;

	string zodiacSign;
	if ((birth_month == 3 && birth_day >= 21) || (birth_month == 4 && birth_day <= 19)) {
		zodiacSign = "Aries";
	}
	else if ((birth_month == 4 && birth_day >= 20) || (birth_month == 5 && birth_day <= 20)) {

		zodiacSign = "Taurus";
	}
	 if ((birth_month == 5 && birth_day >= 21) || (birth_month == 6 && birth_day <= 20)) {
		zodiacSign = "Gemini";
	}

	 else if ((birth_month == 6 && birth_day >= 21) || (birth_month == 7 && birth_day <= 22)) {
		zodiacSign = "Cancer";
	}
	 if ((birth_month == 7 && birth_day >= 23) || (birth_month == 8 && birth_day <= 22)) {
		zodiacSign = "Leo";
	}
	 else if ((birth_month == 8 && birth_day >= 23) || (birth_month == 9 && birth_day <= 22)) {
		zodiacSign = "Virgo";
	}
	if ((birth_month == 9 && birth_day >= 23) || (birth_month == 10 && birth_day <= 22)) {
		zodiacSign = "Libra";
	}
	else if ((birth_month == 10 && birth_day >= 23) || (birth_month == 11 && birth_day <= 21)) {
		zodiacSign = "Scorpio";
	}
	 if ((birth_month == 11 && birth_day >= 22) || (birth_month == 12 && birth_day <= 21)) {
		zodiacSign = "Sagittarius";
	}
	 else if ((birth_month == 12 && birth_day >= 22) || (birth_month == 1 && birth_day <= 19)) {
		 zodiacSign = " Capricorn";
	 }
	 if ((birth_month == 1 && birth_day >= 20) || (birth_month == 2 && birth_day <= 18)) {
		 zodiacSign = " Aquarius";
	 }
	 else if ((birth_month == 2 && birth_day >= 19) || (birth_month == 3 && birth_day <= 20)) {
		 zodiacSign = "Pisces";
	 }

	cout << "Hello " << fullname << "!" << " Your zodiac sign is : " << zodiacSign << endl;

	return 0;
}


