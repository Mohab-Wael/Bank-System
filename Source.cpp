#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <fstream>
#include <cstdlib>
#include <cctype>b

using namespace std;


const string ClientsFileName = "Clients.txt";

enum enMainMenueOptions
{
	eListClients = 1, eAddNewClient = 2, eDeleteClient = 3,
	eUpdateClient = 4, eFindClient = 5, eTransaction = 6, eExit = 7
};

enum enTransactionMenueOptions
{
	eDeposit = 1, eWithdraw = 2, eTotalBalance = 3, eMainMenue = 4
};

void ShowMainMenue();

struct stClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
	bool MarkForDelete = false;
};

vector <string> SplitString(string s1, string Delim)
{
	vector <string> vString;

	short pos = 0;
	string sWord;

	while ((pos = s1.find(Delim)) != std::string::npos)
	{
		sWord = s1.substr(0, pos);
		if (sWord != "")
		{
			vString.push_back(sWord);
		}
		s1.erase(0, pos + Delim.length());
	}
	if (s1 != "")
	{
		vString.push_back(s1);
	}

	return vString;
}

stClient ConvertLineToRecord(string S1, string Seperator = "#//#")
{
	stClient Client;
	vector <string> vString;

	vString = SplitString(S1, Seperator);

	Client.AccountNumber = vString[0];
	Client.PinCode = vString[1];
	Client.Name = vString[2];
	Client.Phone = vString[3];
	Client.AccountBalance = stod(vString[4]);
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
	cout << "| " << setw(12) << left << fixed << Client.AccountBalance;
}


bool  ClientExistsByAccountNumber(string AccountNumber, string FileName)
{
	fstream MyFile;
	vector <stClient> vClients;
	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		string Line;
		stClient Client;
		while (getline(MyFile, Line))
		{
			Client = ConvertLineToRecord(Line);
			if (Client.AccountNumber == AccountNumber)
			{
				MyFile.close();
				return true;
			}
			vClients.push_back(Client);
		}
		MyFile.close();
	}
	return false;
}


stClient ReadNewClient()
{
	stClient Client;

	cout << "Adding New Client:\n";

	cout << "\nEnter account number ? ";
	getline(cin >> ws, Client.AccountNumber);

	while (ClientExistsByAccountNumber(Client.AccountNumber, ClientsFileName))
	{
		cout << "\nClient with [" << Client.AccountNumber << "] already exists, Enter another Account Number? ";
		getline(cin >> ws, Client.AccountNumber);
	}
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
	stClient Client;
	Client = ReadNewClient();
	AddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client));
}


bool FindClientByAccountNumber(string AccountNumber, vector <stClient> vClients, stClient& Client)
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

string ReadClientAccountNumber()
{
	string AccountNumber;
	cout << "\nEnter account number ? ";
	cin >> AccountNumber;
	return AccountNumber;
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

void PrintClientCard(stClient Client)
{
	cout << "\n\nThe following is the client card:\n";
	cout << "\nName         : " << Client.Name;
	cout << "\nAccout Number: " << Client.AccountNumber;
	cout << "\nPhone        : " << Client.Phone;
	cout << "\nBalance      : " <<fixed << setprecision(0) <<Client.AccountBalance;
	cout << "\nPinCode      : " << Client.PinCode;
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

vector <stClient> SaveClientsDataToFile(string FileName, vector <stClient> vClients)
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
			SaveClientsDataToFile(ClientsFileName, vClients);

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

bool UpdateClientByAccountNumber(string AccountNumber, vector <stClient>& vClients)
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
			SaveClientsDataToFile(ClientsFileName, vClients);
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

void ShowAllClientsScreen()
{
	vector <stClient> vClients = LoadClientsDataFromFile(ClientsFileName);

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
	
	if (vClients.size() == 0)
		cout << "No Clients Available In The System\n";
	else

		for (stClient& Client : vClients)
		{
			PrintClientRecord(Client);
			cout << endl;
		}
	
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}

void AddNewClients()
{
	char AddMore = 'Y';
	do
	{
		AddNewClient();
		cout << "\n\nClient Added Successfully, do you want to add more ? Y/N  ";
		cin >> AddMore;
	} while (toupper(AddMore) == 'Y');
}

void ShowDeleteClientScreen()
{
	cout << "-------------------------------------\n";
	cout << "\tDelete Client Screen         \n";
	cout << "-------------------------------------\n";

	vector<stClient> vClients = LoadClientsDataFromFile(ClientsFileName);
	string AccountNumber = ReadClientAccountNumber();
	DeleteClientByAccountNumber(AccountNumber, vClients);
}

void ShowUpdateClientScreen()
{
	cout << "\n-----------------------------------\n";
	cout << "\tUpdate Client Info Screen";
	cout << "\n-----------------------------------\n";

	vector <stClient> vClients = LoadClientsDataFromFile(ClientsFileName);
	string AccountNumber = ReadClientAccountNumber();
	UpdateClientByAccountNumber(AccountNumber,vClients);
}

void ShowAddNewClientsScreen()
{
	cout << "------------------------------------\n";
	cout << "\tAdd New Clients Screen     \n";
	cout << "------------------------------------\n";

	AddNewClients();
}

void ShowFindClientScreen()
{
	cout << "-------------------------------------\n";
	cout << "\tFind Client Screen\n";
	cout << "-------------------------------------\n";

	vector <stClient> vClients = LoadClientsDataFromFile(ClientsFileName);
	string AccountNumber = ReadClientAccountNumber();
	stClient Client;
	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
		PrintClientCard(Client);
	else
		cout << "\nClient with Account Number[" << AccountNumber << "] is not found!";
}

void ShowEndScreen()
{
	cout << "\n-----------------------------------\n";
	cout << "\tProgram Ends :-)";
	cout << "\n-----------------------------------\n";
}


void GoBackToManueMain()
{
	cout << "\n\nPress any key to go back to Main Menue...";
	system("pause>0");
	ShowMainMenue();
}



short ReadMainMenueOptions()
{
	short Choice = 0;
	cout << "\nWhat do you want to do ? [1 to 7]? ";
	cin >> Choice;
	return Choice;
}

short ReadTransactionMenueOption()
{
	short Choice = 0;
	cout << "\nWhat do you want to do ? [1 to 4]? ";
	cin >> Choice;
	return Choice;
}


void ShowTransactionMenueScreen();

void PerformMainMenueOptions(enMainMenueOptions MainMenueOption)
{
	switch (MainMenueOption)
	{
	case enMainMenueOptions::eListClients:
		system("cls");
		ShowAllClientsScreen();
		GoBackToManueMain();
		break;
	case enMainMenueOptions::eAddNewClient:
		system("cls");
		ShowAddNewClientsScreen();
		GoBackToManueMain();
		break;
	case enMainMenueOptions::eDeleteClient:
		system("cls");
		ShowDeleteClientScreen();
		GoBackToManueMain();
		break;
	case enMainMenueOptions::eUpdateClient:
		system("cls");
		ShowUpdateClientScreen();
		GoBackToManueMain();
		break;
	case enMainMenueOptions::eFindClient:
		system("cls");
		ShowFindClientScreen();
		GoBackToManueMain();
		break;
	case enMainMenueOptions::eTransaction:
		system("cls");
		ShowTransactionMenueScreen();
		GoBackToManueMain();
	case enMainMenueOptions::eExit:
		system("cls");
		ShowEndScreen();
		break;
	}
}

void  ShowMainMenue()
{
	system("cls");
	cout << "\t\tMain Menue Screen\n";
	cout << "===========================================\n";
	cout << "\t[1] Show Client List.\n";
	cout << "\t[2] Add New Client.\n";
	cout << "\t[3] Delete Client.\n";
	cout << "\t[4] Update Client Info.\n";
	cout << "\t[5] Find Client.\n";
	cout << "\t[6] Transactions.\n";
	cout << "\t[7] Exit.\n";
	cout << "===========================================\n";
	PerformMainMenueOptions((enMainMenueOptions)ReadMainMenueOptions());
}

void GoBackToTransactionsMenue()
{
	cout << "\n\nPress any key to go back to Transaction Menue...";
	system("Pause>0");
	ShowTransactionMenueScreen();
}

bool DepositBalanceToClientAccountNumber(string AccountNumber,double Amount ,vector <stClient>& vClients)
{
	char Answer = 'n';

	cout << "\nAre you sure want perform this transaction ? (Y) / (N) ? ";
	cin >> Answer;

	if (Answer == 'Y' || Answer == 'y')
	{
		for (stClient& C : vClients)
		{
			if (C.AccountNumber == AccountNumber)
			{
				C.AccountBalance += Amount;
				SaveClientsDataToFile(ClientsFileName, vClients);
				cout << "\n\nDone Successfully,New balance is: " << C.AccountBalance;
				return true;
			}
		}
	}
	return false;
}


void ShowDepositScreen()
{
	cout << "\n-----------------------------------\n";
	cout << "\tDeposit Screen\n";
	cout << "-----------------------------------\n";

	stClient Client;

	string AccountNumber = ReadClientAccountNumber();
	vector <stClient> vClients = LoadClientsDataFromFile(ClientsFileName);
	
	while (!FindClientByAccountNumber(AccountNumber, vClients, Client))
	{
		cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
		AccountNumber = ReadClientAccountNumber();
	}

	PrintClientCard(Client);

	double Amount = 0;
	cout << "\n\nPlease enter Deposit Amount ? ";
	cin >> Amount;

	DepositBalanceToClientAccountNumber(AccountNumber, Amount, vClients);

}

double ReadWithdrawAmount()
{
	double WithdrawAmount = 0;
	cout << "\nPlease enter Withdraw Amount ? \n";
	cin >> WithdrawAmount;
	return WithdrawAmount;
}


void ShowWithDrawScreen()
{
	cout << "\n-----------------------------------\n";
	cout << "\tWhithdraw Screen\n";
	cout << "-----------------------------------\n";
   
	stClient Client;

	vector <stClient> vClients = LoadClientsDataFromFile(ClientsFileName);
	string AccountNumber = ReadClientAccountNumber();
	
	while (!FindClientByAccountNumber(AccountNumber, vClients, Client))
	{
		cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
		AccountNumber = ReadClientAccountNumber();
	}

	PrintClientCard(Client);

	double Amount = 0;
	cout << "\n\nPlease enter Withdraw Amount ? ";
	cin >> Amount;
   
	while (Amount > Client.AccountBalance)
	{
		cout << "\n\nAmount exeeds the balance, you can withdraw up to: " << Client.AccountBalance;
		cout << "\n\nPlease enter another Withdraw Amount ? ";
		cin >> Amount;
	}

	DepositBalanceToClientAccountNumber(AccountNumber, Amount * -1, vClients);
}

void ShowTotalBalancesScreen()
{
	
	vector <stClient> vClients = LoadClientsDataFromFile(ClientsFileName);
	
	cout << "\t\t\t\t\tBalances List (" << vClients.size() << ") Client(s).";
	cout << "\n----------------------------------------------------";
	cout << "----------------------------------------" << endl;

	cout << "| " << left << setw(15) << "Account Number";
	cout << "| " << left << setw(40) << "Client Name";
	cout << "| " << left << setw(15) << "Balance";

	cout << "\n----------------------------------------------------";
	cout << "----------------------------------------" << endl;

	double TotalBalances = 0;

	if (vClients.size() == 0)
		cout << "\t\t\t\tNo Clients Avaliable In The System!";
	else
	for (stClient Client :vClients)
	{
		TotalBalances += Client.AccountBalance;
	}


	cout << "\n____________________________________________________________\n";
	cout << "\t\t\t\t\tTotal Balances = " << TotalBalances;
}


void PerformTransactionOption(enTransactionMenueOptions TransactionMenueOptions)
{
	switch (TransactionMenueOptions)
	{
	case enTransactionMenueOptions::eDeposit:
		system("cls");
		ShowDepositScreen();
		GoBackToTransactionsMenue();
		break;
	case enTransactionMenueOptions::eWithdraw:
		system("cls");
		ShowWithDrawScreen();
		GoBackToTransactionsMenue();
		break;
	case enTransactionMenueOptions::eTotalBalance:
		system("cls");
		ShowTotalBalancesScreen();
		GoBackToTransactionsMenue();
		break;
	case enTransactionMenueOptions::eMainMenue:
		system("cls");
		ShowMainMenue();
		break;
	}
}

void ShowTransactionMenueScreen()
{
	system("cls");
	cout << "\t\tTransaction Menue Screen\n";
	cout << "===========================================\n";
	cout << "\t[1] Deposit.\n";
	cout << "\t[2] Withdraw.\n";
	cout << "\t[3] Total Balance.\n";
	cout << "\t[4] Main Menue.\n";
	cout << "===========================================\n";
	PerformTransactionOption((enTransactionMenueOptions)ReadTransactionMenueOption());
}

int main()
{
	ShowMainMenue();

	system("pause>0");
}
