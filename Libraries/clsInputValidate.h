#pragma once
#include <iostream>
#include <string>
#include "clsDate.h"
#include <limits> // numeric_limits  ÷—Ê—Ì… ·«” Œœ«„ „ﬂ »…

using namespace std;

class clsInputValidate
{
public:
	
	template <typename T> static T isNumberBetween(T Num, T Num1, T Num2)
	{
		return (Num >= Num1 && Num <= Num2) || (Num <= Num1 && Num >= Num2);
	}

	static bool isDateBetween(clsDate Date, clsDate Date1, clsDate Date2)
	{
		if (clsDate::IsDate1EqualDate2(Date,Date1) || clsDate::IsDate1EqualDate2(Date,Date2))
		{
			return true;
		}
		else if (clsDate::IsDate1BeforeDate2(Date1,Date) && clsDate::IsDate1BeforeDate2(Date,Date2))
		{
			return true;
		}
		else if (clsDate::IsDate1AfterDate2(Date1,Date) && clsDate::IsDate1AfterDate2(Date,Date2))
		{
			return true;
		}
		return false;
	}

	template <typename T> static T ReadNumber(string ErrorMessage = "Invalid Number, Enter Again.\n")
	{
		T Num = 0;

		while (!(cin >> Num))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}

		return Num;
	}

	template <typename T> static T ReadNumberbetween(T From, T To, string ErrorMessage = "Number isn't Within A Range, Please Enter Again.\n")
	{
		T Number = ReadNumber <T> ();
		while (!(isNumberBetween<T>(Number,From,To)))
		{
			cout << "\n" << ErrorMessage;
			Number = ReadNumber<T>();
		}
		return Number;
	}

	static string ReadString()
	{ 
		string  S1 = "";
		// Usage of std::ws will extract all the whitespace character
		getline(cin >> ws, S1);
		return S1;
	}

	static bool isValidDate(clsDate Date)
	{
		return clsDate::IsValidDate(Date);
	}

	



};

