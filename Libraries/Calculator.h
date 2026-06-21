#pragma once
template <class T> 
class Calculator
{

private:

	T a, b;

public:
	
	Calculator(T a, T b) : a(a), b(b) { }
	
	T Add()
	{
		return a + b;
	}
	
	T Subtract()
	{
		return a - b;
	}
	
	T Multiply()
	{
		return a * b;
	}
	
	T Divide()
	{
		if (b != 0)
			return a / b;
		else
			throw std::runtime_error("Division by zero is not allowed.");
	}
	
	void PrintResults()
	{
		cout << "Addition: " << a << " + " << b << " = " << Add() << endl;
		cout << "Subtraction: " << a << " - " << b << " = " << Subtract() << endl;
		cout << "Multiplication: " << a << " * " << b << " = " << Multiply() << endl;
		try
		{
			cout << "Division: " << a << " / " << b << " = " << Divide() << endl;
		}
		catch (const std::runtime_error& e)
		{
			cout << e.what() << endl;
		}
	}
		

};

