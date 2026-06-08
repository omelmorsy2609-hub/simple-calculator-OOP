#pragma warning(disable : 4996)

#include <iostream>
#include <vector>
#include <string>
#include <cctype>
#include <fstream>
#include <random>
#include <iomanip>

using namespace std;

class clsCalculator
{
	float _result;
	float _lastNumber;
	string _lastOperation;
	float _previousResult;

	bool _isZero(float num)
	{
		return num == 0;
	}

public:

	void clear()
	{
		_result = 0;
		_previousResult = 0;
		_lastOperation = "Clear";
		_lastNumber = 0;
	}
	void add(int num)
	{
		_lastNumber = num;
		_lastOperation = "Adding";
		_previousResult = _result;
		_result += num;
	}
	void subtract(int num)
	{
		_lastNumber = num;
		_lastOperation = "Subtracting";
		_previousResult = _result;
		_result -= num;
	}
	void divide(int num)
	{
		_lastNumber = num;
		if (_isZero(num))
			num = 1;
		_lastOperation = "Dividing";
		_previousResult = _result;
		_result /= num;
	}
	void multiply(int num)
	{
		_lastNumber = num;
		_lastOperation = "Multiplying";
		_previousResult = _result;
		_result *= num;
	}
	void cancelLastOperation()
	{
		_lastNumber = 0;
		_lastOperation = "cancelling last operation";
		_result = _previousResult;
	}
	void printResult()
	{
		cout << "result after " << _lastOperation << " " << _lastNumber << " is: " << _result << endl;
	}
};

int main()
{
	clsCalculator calculator1;
	calculator1.clear();
	calculator1.add(10);
	calculator1.printResult();

	calculator1.add(100);
	calculator1.printResult();

	calculator1.subtract(20);
	calculator1.printResult();

	calculator1.divide(0);
	calculator1.printResult();

	calculator1.divide(2);
	calculator1.printResult();

	calculator1.multiply(3);
	calculator1.printResult();

	calculator1.cancelLastOperation();
	calculator1.printResult();

	calculator1.clear();
	calculator1.printResult();

}