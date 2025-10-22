#pragma once
#include <iostream>
#include<string>
#include <iomanip>
#include<cstdio>
#include "clsString.h"
#include<fstream>
using namespace std;

namespace MyLibrary
{
	int ReadPositiveNumber(string Message)
	{
		int N = 0;
		do
		{
			cout << Message << endl;
			cin >> N;

		} while (N < 0);

		return N;
	}

	bool isPerfectNumber(int N)
	{
		int Sum = 0;
		for (int i = 1;i < N;i++)
		{
			if (N % i == 0)
			{
				Sum += i;
			}
		}
		return Sum == N;
	}

	void PrintDigits(int Number)
	{
		int Remainder = 0;
		while (Number > 0)
		{
			Remainder = Number % 10;
			Number = Number / 10;
			cout << Remainder << endl;
		}
	}

	int SumOfDigits(int Number)
	{
		int Remainder = 0, Sum = 0;
		while (Number > 0)
		{
			Remainder = Number % 10;
			Number = Number / 10;
			Sum = Sum + Remainder;
		}
		return Sum;
	}

	int ReverseNumber(int Number)
	{
		int Remainder = 0;
		int Number2 = 0;

		while (Number > 0)
		{
			Remainder = Number % 10;
			Number = Number / 10;
			Number2 = Number2 * 10 + Remainder;
		}

		return Number2;
	}

	int CountDigitFrequency(short Digit, int Number)
	{
		int FreqCounter = 0, Remainder = 0;
		while (Number > 0)
		{
			Remainder = Number % 10;
			Number = Number / 10;
			if (Digit == Remainder)
			{
				FreqCounter++;
			}
		}
		return FreqCounter;
	}

	void PrintAllDigitsFrequency(int Number)
	{
		cout << endl;
		for (int i = 1;i <= 10;i++)
		{
			short DigitFrequency = 0;
			DigitFrequency = CountDigitFrequency(i, Number);

			if (DigitFrequency > 0)
			{
				cout << "Digit " << i << " Frequency is " << DigitFrequency << " Time(s)" << endl;
			}
		}
	}

	bool isPalindromeNumber(int Number)
	{
		return Number == ReverseNumber(Number);
	}

	void InvertedNumberPattern(int Number)
	{
		cout << "\n";
		for (int i = Number;i >= 1;i--)
		{
			for (int j = 1;j <= i;j++)
			{
				cout << i;
			}
			cout << endl;
		}
	}

	void PrintNumberPattern(int Number)
	{
		cout << "\n";
		for (int i = 1;i <= Number;i++)
		{
			for (int j = 1;j <= i;j++)
			{
				cout << i;
			}
			cout << endl;
		}
	}

	void PrintInverstedLetterPattern(int Number)
	{
		for (int i = 65 + Number - 1;i >= 65;i--)
		{
			for (int j = 1;j <= Number - (65 + Number - 1 - i);j++)
			{
				cout << char(i);
			}
			cout << "\n";
		}
	}

	void PrintLetterPattern(int Number)
	{
		for (int i = 65;i <= 65 + Number - 1;i++)
		{
			for (int j = 1;j <= i - 65 + 1;j++)
			{
				cout << char(i);
			}
			cout << "\n";
		}
	}

	void PrintWordsFromAAAtoZZZ()
	{
		cout << "\n";
		string Word = "";
		for (int i = 65;i <= 90;i++)
		{
			for (int j = 65;j <= 90;j++)
			{
				for (int k = 65; k <= 90;k++)
				{
					Word.append(1, char(i));
					Word.append(1, char(j));
					Word.append(1, char(k));
					cout << Word << endl;

					Word = "";
				}
			}
			cout << "\n------------------------------------------\n";
		}
	}

	bool Guess3LetterPassword(string OriginalPassword)
	{
		string Word = "";
		int Counter = 0;
		for (int i = 65;i <= 90;i++)
		{
			for (int j = 65;j <= 90;j++)
			{
				for (int k = 65; k <= 90;k++)
				{
					Word.append(1, char(i));
					Word.append(1, char(j));
					Word.append(1, char(k));

					Counter++;

					cout << " Trail" << "[" << Counter << "] : " << Word << endl;


					if (Word == OriginalPassword)
					{
						cout << "\v Password is " << Word << "\n";
						cout << "Found after " << Counter << " Trial(s)\n";

						return true;
					}
					Word = "";
				}
			}

		}
		return false;
	}

	string ReadText()
	{
		string Text = "";
		cout << "Please enter text ?\n";
		getline(cin, Text);

		return Text;
	}

	string EncryptText(string Text, short EncryptKey)
	{
		for (int i = 0;i < Text.length();i++)
		{
			Text[i] = char((int)Text[i] + EncryptKey);
		}
		return Text;
	}

	string DecryptText(string Text, short EncryptKey)
	{
		for (int i = 0;i < Text.length();i++)
		{
			Text[i] = char((int)Text[i] - EncryptKey);
		}
		return Text;
	}

	int RandomNumber(int From, int To)
	{
		int RanNumber = rand() % (To - From + 1) + From;

		return RanNumber;
	}

	void ReadArray(int arr[100], int& LengthArray)
	{
		cout << "How many element to array ?\n";
		cin >> LengthArray;
		cout << "\nEnter array elements: \n";
		for (int i = 0;i < LengthArray;i++)
		{
			cout << "Element [" << i + 1 << "]: ";
			cin >> arr[i];
		}
		cout << endl;
	}

	void PrintArray(int arr[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			cout << arr[i] << " ";
		}
		cout << "\n\n";
	}

	int TimesReapeted(int Number, int arr[100], int LengthArray)
	{
		int Counter = 0;
		for (int i = 0;i <= LengthArray - 1;i++)
		{
			if (Number == arr[i])
			{
				Counter++;
			}
		}
		return Counter;
	}

	void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
	{
		cout << "\nHow many element to array ?\n";
		cin >> arrLength;
		for (int i = 0;i < arrLength;i++)
		{
			arr[i] = RandomNumber(1, 100);
		}
	}

	int MaxNumberOfArray(int arr[100], int arrLength)
	{
		int Max = 0;
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] > Max)
			{
				Max = arr[i];
			}
		}
		return Max;
	}

	int MinNumberOfArray(int arr[100], int arrLength)
	{
		int Min = 0;;
		Min = arr[0];
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] < Min)
			{
				Min = arr[i];
			}

		}
		return Min;
	}

	int SumArray(int arr[100], int arrLength)
	{
		int Sum = 0;
		for (int i = 0;i < arrLength;i++)
		{
			Sum += arr[i];
		}
		return Sum;
	}

	float AverageArray(int arr[100], int arrLength)
	{
		return (float)SumArray(arr, arrLength);
	}

	void CopyArray(int arr1[100], int arr2[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			arr2[i] = arr1[i];
		}
	}

	enum enPrimeNotPrime { Prime = 1, NotPrime = 2 };

	enPrimeNotPrime CheckPrime(int Number)
	{
		int M = round(Number / 2);
		for (int i = 2;i <= M;i++)
		{
			if (Number % i == 0)
			{
				return enPrimeNotPrime::NotPrime;
			}
		}
		return enPrimeNotPrime::Prime;
	}

	void CopyOnlyPrimeNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arr2Length)
	{
		int Counter = 0;
		for (int i = 0;i < arrLength;i++)
		{
			if (CheckPrime(arrSource[i]) == enPrimeNotPrime::Prime)
			{
				arrDestination[Counter] = arrSource[i];
				Counter++;
			}
		}
		arr2Length = --Counter;
	}

	void SumOf2Arrays(int arr[100], int arr2[100], int arrSum[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			arrSum[i] = arr[i] + arr2[i];
		}
	}

	void Swap(int& A, int& B)
	{
		int Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	void FillArrayWhith1ToN(int arr[100], int& arrLength)
	{
		cout << "\nHow many element ?\n";
		cin >> arrLength;
		for (int i = 0;i < arrLength;i++)
			arr[i] = i + 1;
	}

	void ShuffleArray(int arrShuffle[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			int index1 = RandomNumber(1, arrLength) - 1;
			int index2 = RandomNumber(1, arrLength) - 1;

			Swap(arrShuffle[index1], arrShuffle[index2]);
		}
	}

	void CopyArrayInReverseOrder(int arr1[100], int arr2[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			arr2[i] = arr1[arrLength - 1 - i];
		}
	}

	enum enCharType { SmallLetter = 1, CapitalLetter, SpecialCharacter, Digit };

	char GetRandomCharacter(enCharType charType)
	{
		switch (charType)
		{
		case enCharType::CapitalLetter: {
			return char(RandomNumber(65, 90));
			break;
		}
		case enCharType::SmallLetter:
		{
			return char(RandomNumber(97, 122));
			break;
		}
		case enCharType::SpecialCharacter:
		{
			return char(RandomNumber(33, 47));
			break;
		}
		case enCharType::Digit:
		{
			return char(RandomNumber(48, 57));
			break;
		}

		return '\0';
		}
	}

	string GenerateWord(enCharType CharType, short Length)
	{
		string word = "";
		for (int i = 1;i <= Length;i++)
		{
			word = word + GetRandomCharacter(CharType);
		}
		return word;
	}

	string GenerateKey()
	{
		string Key = "";
		Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
		Key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
		Key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
		Key += GenerateWord(enCharType::CapitalLetter, 4);

		return Key;
	}

	void FillArrayWithKey(string arr[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			arr[i] = GenerateKey();
		}
	}

	void PrintStringArray(string arr[100], int Length)
	{
		cout << "\nArray elements: \n\n";
		for (int i = 0;i < Length;i++)
		{
			cout << "Array[" << i << "]: " << arr[i] << endl;
		}
	}

	short FindNumberPositionInArray(int arr[100], int arrLength, int Number)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] == Number)
				return i;
		}
		return -1;
	}

	bool IsNumberInArray(int arr[100], int arrLength, int Number)
	{
		return FindNumberPositionInArray(arr, arrLength, Number) != -1;
	}

	void AddArrayElement(int Number, int arr[100], int& arrLength)
	{
		arrLength++;
		arr[arrLength - 1] = Number;
	}

	void InputUserNumberInArray(int arr[100], int& arrLength)
	{
		bool AddMore = true;
		do
		{
			AddArrayElement(ReadPositiveNumber("Please enter a number ?"), arr, arrLength);
			cout << "Do you want add more number ? [1]:Yes , [0]:No ";
			cin >> AddMore;
		} while (AddMore);

	}

	void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLengtht)
	{
		for (int i = 0;i < arrLength;i++)
			AddArrayElement(arrSource[i], arrDestination, arrDestinationLengtht);
	}

	void CopyOddNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
	{
		for (int i = 0;i < arrLength;i++)
			if (arrSource[i] % 2 != 0)
			{
				AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
			}
	}

	void CopyPrimeNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (CheckPrime(arrSource[i]) == enPrimeNotPrime::Prime)
			{
				AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
			}
		}
	}

	void CopyDistinctNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (!IsNumberInArray(arrDestination, arrDestinationLength, arrSource[i]))
			{
				AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
			}
		}
	}

	bool isPalindromeArray(int arr[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] != arr[arrLength - i - 1])
				return false;
		}
		return true;
	}

	int OddCount(int arr[100], int arrLength)
	{
		int Counter = 0;
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] % 2 != 0)
			{
				Counter++;
			}
		}
		return Counter;
	}

	int EvenCount(int arr[100], int arrLength)
	{
		int Counter = 0;
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] % 2 == 0)
			{
				Counter++;
			}
		}
		return Counter;
	}

	void  FillArrayWithNumbers(int arr[100], int& arrLength)
	{
		cout << "How many elements to array ?\n";
		cin >> arrLength;
		for (int i = 0;i < arrLength;i++)
			arr[i] = RandomNumber(-100, 100);
	}

	int PositiveCount(int arr[100], int arrLength)
	{
		int Counter = 0;
		for (int i = 0;i < arrLength;i++)
			if (arr[i] >= 0)
			{
				Counter++;
			}
		return Counter;
	}

	float Myabs(float Number)
	{
		if (Number > 0)
			return Number;
		else
			return Number * -1;
	}

int MyFloor(float Number)
	{
		if (Number >= 0)
			return Number;
		else if (Number == (int)Number)
		{
			return Number;
		}
		else
		{
			return (int)Number - 1;
		}
	}

float GetFractionPart(float Number)
{
	return Number - (int)Number;
}

int MyCeil(float Number)
{
	if (abs(GetFractionPart(Number)) > 0)
	{
		if (Number > 0)
			return (int)Number + 1;
		else
			return (int)Number;
	}
	else
	{
		return (int)Number;
	}
}

int MySqrt(int Number)
{
	return pow(Number, 0.5);
}

void PrintMatrix(int arrMat[3][3], int Rows, int Column)
{
	cout << "\nThe following is a 3x3 random matrix:\n";
	for (int i = 0;i < Rows;i++)
	{
		for (int j = 0;j < Column;j++)
		{
			cout << setw(3) << arrMat[i][j] << "\t";
		}
		cout << endl;
	}
}

int SumRow(int arr[3][3], short Row, short Col)
{
	int Sum = 0;
	for (int j = 0;j <= Col - 1;j++)
	{
		Sum += arr[Row][j];
	}
	return Sum;
}

int SumCol(int arr[3][3], short Col, short Row)
{
	int Sum = 0;
	for (short i = 0;i < Row;i++)
	{
		Sum += arr[i][Col];
	}
	return Sum;
}

void  PrintEachRowSum(int arr[3][3], short Row, short Col)
{
	cout << "\nThe following are sum of each row in the matrix: \n";
	for (int i = 0;i < Row;i++)
	{
		cout << "Row " << i + 1 << " Sum = " << SumRow(arr, i, Col) << endl;
	}
}

void SumMatrixRowInArray(int arrMat[3][3], int arr[3], short Row, short Col)
{
	for (int j = 0;j < Row;j++)
	{
		arr[j] = SumRow(arrMat, j, Col);
	}
}

void SumMatrixColInArray(int arrMat[3][3],int arr[3], short Row, short Col)
{
	for (short i = 0;i < Col;i++)
	{
		arr[i] = SumCol(arrMat, i, Row);
	}
}

void PrintColsSumArray(int arrMat[3][3], int arr[3], short Row, int Col)
{
	cout << "\nThe following are sum of each column in the matrix: \n";
	for (int i = 0;i < Col;i++)
	{
		cout << "Col " << i + 1 << " Sum = " << arr[i] << endl;
	}
}

void PrintEachColSumInMatrix(int arr[3][3], short Col, short Row)
{
	for (short i = 0;i < Row;i++)
	{
		cout << "Col " << i + 1 << " Sum = " << SumCol(arr, i, Row) << endl;
	}
}

void FillMatrixWithOrderedNumbers(int arr[3][3], short Row, short Col)
{
	short Counter = 0;

	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col;j++)
		{
			Counter++;
			arr[i][j] = Counter;
		}
	}
}

void TransposeMatrix(int arrMat[3][3], int arrMatT[3][3], int row, int col)
{
	cout << "\nThe following is a response matrix: \n";
	for (int i = 0;i < row;i++)
	{
		for (int j = 0;j < col;j++)
		{
			arrMatT[j][i] = arrMat[i][j];
		}
	}
}
void MultiplyMatrix(int arrMat1[3][3], int arrMat2[3][3],
	int arrMatResult[3][3], short Row, short Col)
{
	for (int i = 0;i < Row;i++)
	{
		for (int j = 0;j < Col;j++)
		{
			arrMatResult[i][j] = arrMat1[i][j] * arrMat2[i][j];
		}
	}
}

void PrintMatrixWithFormat(int arrMat[3][3], short Row, short Col)
{
	for (int i = 0;i < Row;i++)
	{
		for (int j = 0;j < Col;j++)
		{
			printf(" %0*d  ", 2, arrMat[i][j]);
		}
		cout << endl;
	}
}

void PrintMiddleRowInMatrix(int arr[3][3], short Row, short Col)
{
	short MidRow = Row / 2;
	cout << "\nThe following is middle row in matrix:\n";
	for (short i = 0;i < Col;i++)
	{
		printf(" %0*d  ", 2, arr[MidRow][i]);
	}
	cout << endl;
}


int SumOfMatrix(int arrMat[3][3], short Row, short Col)
{
	int Sum = 0;
	for (int i = 0;i < Row;i++)
	{
		for (int j = 0;j < Col;j++)
		{
			Sum += arrMat[i][j];
		}
	}
	return Sum;
}


bool AreMatricesEqual(int arrMat1[3][3], int arrMat2[3][3], short Row, short Col)
{
	return (SumOfMatrix(arrMat1, Row, Col) == SumOfMatrix(arrMat2, Row, Col));
}

bool IsIdentityMatrix(int arrMat[3][3], short Row, short Col)
{
	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col;j++)
		{
			if (i == j && arrMat[i][j] != 1)
			{
				return false;
			}
			else if (i != j && arrMat[i][j] != 0)
			{
				return false;
			}
		}
	}
	return true;
}

short CountNumbertInMatrix(int arrMat[3][3], short Row, short Col, short Number)
{
	short CountNumber = 0;
	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col;j++)
		{
			if (arrMat[i][j] == Number)
				CountNumber++;
		}
	}
	return CountNumber;
}

bool IsScalarMatrix(int arrMat[3][3], short Row, short Col)
{
	int FirstDiagElement = arrMat[0][0];

	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col;j++)
		{
			if (i == j && arrMat[i][j] != FirstDiagElement)
			{
				return false;
			}
			else if (i != j && arrMat[i][j] != 0)
			{
				return 0;
			}
		}
	}
	return true;
}

bool IsSparseMatrix(int arrMat[3][3], short Row, short Col)
{
	short MatrixSize = Row * Col;
	return (CountNumbertInMatrix(arrMat, 3, 3, 0) >= ceil((float)MatrixSize / 2));
}

bool IsNumberInMatrix(int arr[3][3], int Number, short Row, short Col)
{
	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col;j++)
		{
			if (arr[i][j] == Number)
			{
				return true;
			}
		}
	}
	return false;
}

void PrintIntersectedNumber(int arrMat1[3][3], int arrMat2[3][3], short Row, short Col)
{
	int Number = 0;
	cout << "\n\nIntersected Numbers are: \n";
	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col;j++) {
			Number = arrMat1[i][j];

			if (IsNumberInMatrix(arrMat2, Number, Row, Col))
				cout << setw(3) << Number << "   ";
		}
	}
}

int MaxNumeberInMatrix(int arrMat[3][3], short Row, short Col)
{
	int Max = arrMat[0][0];
	for (short i = 0;i < Row;i++)
	{
		for (int j = 0;j < Col;j++)
		{
			if (arrMat[i][j] > Max)
			{
				Max = arrMat[i][j];
			}
		}
	}
	return Max;
}

int MinNumeberInMatrix(int arrMat[3][3], short Row, short Col)
{
	int Min = arrMat[0][0];
	for (short i = 0;i < Row;i++)
	{
		for (int j = 0;j < Col;j++)
		{
			if (arrMat[i][j] < Min)
			{
				Min = arrMat[i][j];
			}
		}
	}
	return Min;
}


bool IsPalindromeMatrix(int arrMat[3][3], short Row, short Col)
{
	for (short i = 0;i < Row;i++)
	{
		for (short j = 0;j < Col / 2;j++)
		{
			if (arrMat[i][j] != arrMat[i][Col - 1 - j])
			{
				return false;
			}
		}
	}
	return true;
}

void PrintFibonacciSeriesUsingLoop(int N)
{
	int Prev1 = 1, Prev2 = 0, FibNumber = 0;
	cout << "1   ";
	for (short i = 2;i <= N;i++)
	{
		FibNumber = Prev1 + Prev2;
		cout << FibNumber << "   ";
		Prev2 = Prev1;
		Prev1 = FibNumber;
	}
}

void PrintFibonacciSeriesUsingRecurssion(int N)
{
	int FibNumber = 0;
	int Prev1 = 0, Prev2 = 1;
	if (N > 0)
	{
		FibNumber = Prev1 + Prev2;
		cout << FibNumber << "\t";
		Prev2 = Prev1;
		Prev1 = FibNumber;
		PrintFibonacciSeriesUsingRecurssion(N - 1);
	}
}

string ReadString(string Message)
{
	string Text = "";
	cout << Message <<"\n";
	getline(cin, Text);

	return Text;
}



string PrintLowerFirstLetterEachWord(string s1)
{
	cout << "Upper First Letters of this string:  \n";
	bool isFirstLetter = true;
	for (int i = 0;i < s1.length();i++)
	{
		if (s1[i] != ' ' && isFirstLetter)
		{
			s1[i] = tolower(s1[i]);
		}
		isFirstLetter = (s1[i] == ' ' ? true : false);
	}
	return s1;
}

string UpperAllString(string s1)
{
	for (short i = 0;i < s1.length();i++)
	{
		s1[i] = toupper(s1[i]);
	}
	return s1;
}

string LowerAllString(string s1)
{
	for (short i = 0;i < s1.length();i++)
	{
		s1[i] = tolower(s1[i]);
	}
	return s1;
}

char ReadChar()
{
	char ch;
	cout << "Please enter a character ? " << endl;
	cin >> ch;
	return ch;
}


struct stClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
	bool MarkForDelete = false;
};

const string ClientsFileName = "Clients.txt";

stClient ReadNewClient()
{
	stClient Client;

	cout << "\nEnter account number ? ";
	getline(cin >> ws, Client.AccountNumber);

	cout << "\nEnter pin code ? ";
	getline(cin, Client.PinCode);

	cout << "\nEnter name ? ";
	getline(cin, Client.Name);

	cout << "\nEnter phone ? ";
	getline(cin, Client.Phone);

	cout << "\nEnter AccountBalance ? ";
	cin >> Client.AccountBalance;

	return Client;
}

string ConvertRecordToLine(stClient Client, string Seperator = "#//#")
{
	string stClientRecord = "";

	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.PinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance);

	return stClientRecord;
}

void PrintClientRecord(stClient Client)
{
	cout << "| " << setw(15) << left << Client.AccountNumber;
	cout << "| " << setw(10) << left << Client.PinCode;
	cout << "| " << setw(40) << left << Client.Name;
	cout << "| " << setw(12) << left << Client.Phone;
	cout << "| " << setw(12) << left << Client.AccountBalance;
}
void PrintAllClients(vector <stClient> vClients)
{
	cout << "\n\t\t\t\t\t Clients List (" << vClients.size() << ") Client(s).";
	cout <<
		"\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	cout << "| " << left << setw(15) << "Accout Number";
	cout << "| " << left << setw(10) << "Pin Code";
	cout << "| " << left << setw(40) << "Client Name";
	cout << "| " << left << setw(12) << "Phone";
	cout << "| " << left << setw(12) << "Balance";

	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;

	for (stClient& Client : vClients)
	{
		PrintClientRecord(Client);
		cout << endl;
	}
}



stClient ConvertLineToRecord(string S1, string Seperator = "#//#")
{
	stClient Client;
	vector <string> vString;

	vString = clsString::SplitString(S1, Seperator);

	Client.AccountNumber = vString[0];
	Client.PinCode = vString[1];
	Client.Name = vString[2];
	Client.Phone = vString[3];
	Client.AccountBalance = stod(vString[4]);
	return Client;
}

vector <stClient>  LoadClientsDataFromFile(string FileName)
{
	fstream MyFile1;
	vector <stClient> vClients;

	MyFile1.open(FileName, ios::in);
	if (MyFile1.is_open())
	{
		string Line;
		stClient Client;

		while (getline(MyFile1, Line))
		{
			Client = ConvertLineToRecord(Line);
			vClients.push_back(Client);
		}

		MyFile1.close();
	}

	return vClients;
}

bool FindClientByAccountNumber(string AccountNumber,vector <stClient> vClients, stClient& Client)
{
	for (stClient& C : vClients)
	{
		if (C.AccountNumber == AccountNumber) {
			Client = C;
			return true;
		}
	}
	return false;
}

void PrintClientCard(stClient Client)
{
	cout << "\n\nThe following is the client card:\n";
	cout << "\nName:  " << Client.Name;
	cout << "\nAccout Number:  " << Client.AccountNumber;
	cout << "\nPhone:  " << Client.Phone;
	cout << "\nBalance:  " << Client.AccountBalance;
	cout << "\n PinCode: " << Client.PinCode;
}

bool MarkClientForDeleteClient(string AccountNumber, vector <stClient>& vClients)
{
	for (stClient& C : vClients)
	{
		if (C.AccountNumber == AccountNumber)
		{
			C.MarkForDelete = true;
			return true;
		}
	}
	return false;
}
vector <stClient> SaveDataToFile(string FileName, vector <stClient> vClients)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);
	string DataLine;

	if (MyFile.is_open())
	{

		for (stClient& C : vClients)
		{
			if (C.MarkForDelete == false)
			{
				DataLine = ConvertRecordToLine(C);
				MyFile << DataLine << endl;
			}
		}
		MyFile.close();
	}
	return vClients;
}

bool DeleteClientByAccountNumber(string AccountNumber, vector <stClient>& vClients)
{
	stClient Client;
	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
	{
		PrintClientCard(Client);
		char CheckDelete = 'N';
		cout << "\nAre you sure want to delete this client ? (Y) / (N)";
		cin >> CheckDelete;
		if (CheckDelete == 'Y' || CheckDelete == 'y')
		{
			MarkClientForDeleteClient(AccountNumber, vClients);
			SaveDataToFile(ClientsFileName, vClients);

			vClients = LoadClientsDataFromFile(ClientsFileName);
			cout << "\nClient Deleted Successfully\n";
		}
		return true;
	}
	else
	{
		cout << "\nClients with account Number (" << AccountNumber << ") NOT Found!\n";
		return false;
	}
}





stClient ChangeClientRecord(string AccountNumber)
{
	stClient Client;

	Client.AccountNumber = AccountNumber;

	cout << "\nEnter pin code ? ";
	getline(cin >> ws, Client.PinCode);

	cout << "\nEnter name ? ";
	getline(cin, Client.Name);
   
	cout << "\nEnter phone ? ";
	getline(cin, Client.Phone);

	cout << "\nEnter AccountBalance ? ";
	cin >> Client.AccountBalance;

	return Client;
}


bool UpdateClientByAccountNumber(string AccountNumber,vector <stClient> &vClients)
{
	stClient Client;
		char CheckUpdate = 'N';

	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
	{
		PrintClientCard(Client);
		cout << "\nAre you sure want to update this client ? (Y) / (N)";
		cin >> CheckUpdate;
		if (CheckUpdate == 'Y' || CheckUpdate == 'y')
		{
			for (stClient& C : vClients)
			{
				if (C.AccountNumber == AccountNumber)
				{
					C = ChangeClientRecord(AccountNumber);
					break;
				}
			}
			SaveDataToFile(ClientsFileName, vClients);
			cout << "\n\nClient updated successfully.\n";
			return true;
		}
	}
	else
	{
		cout << "\nClients with account Number (" << AccountNumber << ") NOT Found!\n";
		return false;
	}
}

   void AddDataLineToFile(string FileName, string stDataLine)
   {
	fstream MyFile;
	MyFile.open(FileName, ios::out | ios::app);
	if (MyFile.is_open())
	{
		MyFile << stDataLine << endl;
		MyFile.close();
	} 
   }

  void AddNewClient()
  {
	sClient Client;  
	Client = ReadNewClient(); 
	AddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client)); 
  }

 

}


























