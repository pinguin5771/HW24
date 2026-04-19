#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
//-----------------------------------------------------------------------
//task 4
	//char C = '.';
	//string S = "hello world. hello step. hello it.", S0 = "good";
 //   string result = "";

 //   for (int i = 0; i < S.size(); i++)
 //   {
 //       if (S[i] == C)
 //       {
 //           result += " ";
 //           result += S0;
 //       }
 //       result += S[i];
 //   }

 //   cout << result << endl;
//---------------------------------------------------------------------------





//-----------------------------------------------------------------------------
//task 5
	//char C = '.';
	//string S = "hello world. hello step. hello it.", S0 = "good";
 //   string result = "";

 //   for (int i = 0; i < S.size(); i++)
 //   {
 //       result += S[i];

 //       if (S[i] == C)
 //       {
 //           result += S0; 
 //       }
 //   }

 //   cout << result << endl;
//---------------------------------------------------------------------------





//----------------------------------------------------------------------------
//task 7
	//string S = "hello world. hello step. hello it.", S0 = "hello";
	//int count = 0;
	//for (size_t i = 0; i < S.size(); i++)
	//{
	//	if (S.substr(i, S0.size()) == S0)
	//		count++;
	//}
	//cout << count;
//--------------------------------------------------------------------------





//-------------------------------------------------------------------------
//task 8
	//string S = "hello world. hello step. hello it.";
	//string S0 = "hello";

	//int pos = S.find(S0);

	//if (pos != -1)
	//{
	//	S = S.substr(0, pos) + S.substr(pos + S0.length());
	//}

	//cout << S << endl;
//------------------------------------------------------------------------






//------------------------------------------------------------------------
//task 9
	//string S = "hello world. hello step. hello it.", S0 = "hello";
	//int pos;

	//while ((pos = S.find(S0)) != -1)
	//{
	//	S.erase(pos, S0.length());
	//}

	//cout << S << endl;
//--------------------------------------------------------------------------






//--------------------------------------------------------------------------
//task 11
	//string S = "hello world. hello step. hello it.", S1 = "hello", S2 = "hi";
	//int pos;

	//while ((pos = S.find(S1)) != -1)
	//{
	//	S.replace(pos, S1.length(), S2);
	//}
	//cout << S << endl;
//-------------------------------------------------------------------------




//-------------------------------------------------------------------------
//task 12
//string S = "IT Step is really difficult but interesting", result = "", even = "", odd = "";
//
//for (int i = 0; i < S.size(); i++)
//{
//	if ((i+1) % 2 == 0)
//		even += S[i];
//	else
//		odd += S[i];
//}
//
//result += even;
//
//for (int i = odd.size() - 1; i >= 0; i--)
//{
//	result += odd[i];
//}
//cout << result << endl;
//--------------------------------------------------------------------


//---------------------------------------------------------------------
//task 13
//	string S = "TSe sral ifcl u neetngisrtitbtuifdyle ipt I", result = "";
//	int len = S.length();
//
//	int oddCount = (len + 1) / 2;
//	int evenCount = len / 2;
//
//	string even = S.substr(0, evenCount);
//	string odd = S.substr(evenCount);
//
//	int i_even = 0;
//	int i_odd = odd.size() - 1;
//
//	for (int i = 0; i < len; i++)
//	{
//		if ((i + 1) % 2 != 0)
//			result += odd[i_odd--];
//		else
//			result += even[i_even++];
//	}
//
//	cout << result << endl;
//
//	return 0;
//}
//---------------------------------------------------------------------------


//---------------------------------------------------------------------------
//task 16
	//ifstream fa("SA.txt");
	//ifstream fb("SB.txt");
	//ifstream fc("SC.txt");

	//ofstream fd("SD.txt");

	//if (!fa || !fb || !fc || !fd)
	//{
	//	cout << "File error!" << endl;
	//	return 1;
	//}

	//int a, b, c;

	//while (fa >> a && fb >> b && fc >> c)
	//{
	//	fd << a << " " << b << " " << c << " ";
	//}

	//fa.close();
	//fb.close();
	//fc.close();
	//fd.close();

	//cout << "Done!" << endl;
//-----------------------------------------------------------------------------




//----------------------------------------------------------------------------
//task 18
	//ifstream fin("task17.txt");
	//ofstream fout("task18.txt");

	//if (!fin || !fout)
	//{
	//	cout << "File error!\n";
	//	return 1;
	//}

	//string line;

	//while (getline(fin, line))
	//{
	//	int month = stoi(line.substr(3, 2));
	//	if (month == 6 || month == 7 || month == 8)
	//	{
	//		fout << line << " ";
	//	}
	//}

	//fin.close();
	//fout.close();

	//cout << "Done!\n";
//-----------------------------------------------------------------------------




//----------------------------------------------------------------------------
//task 19
	//ifstream f1("f1.txt");
	//ifstream f2("f2.txt");
	//ofstream g("g.txt");

	//string oldWord, newWord;
	//f2 >> oldWord >> newWord;

	//string word;

	//while (f1 >> word)
	//{
	//	if (word == oldWord)
	//		g << newWord << " ";
	//	else
	//		g << word << " ";
	//}
	//cout << "Done!\n";
//------------------------------------------------------------------------------





//-------------------------------------------------------------------------------
//task 20
//ifstream f("f.txt");
//ofstream G("G.txt");
//
//int choice;
//cout << "1 - Name Patronymic Surname\n";
//cout << "2 - Surname N.P.\n";
//cin >> choice;
//
//string surname, name, patronymic;
//
//while (f >> surname >> name >> patronymic)
//{
//	if (choice == 1)
//	{
//		G << name << " " << patronymic << " " << surname << endl;
//	}
//	else if (choice == 2)
//	{
//		G << surname << " "
//			<< name[0] << "."
//			<< patronymic[0] << "." << endl;
//	}
//}
//cout << "Done!\n";
//----------------------------------------------------------------------------










	return 0;
}