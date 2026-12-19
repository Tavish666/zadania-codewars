// https://www.codewars.com/kata/586a1af1c66d18ad81000134
#include <array>
#include <cctype>
#include <unordered_map>

using namespace std;

string driver(const array<string, 5> &data)
{
string surname;
  for (char c : data[2] surname += toupper(unsigned char)c);
  surname = surname.substr(0,5);
  while (surname.size() < 5 ) surname += "9";
  
string birth = data[3];
size_t FirstDash = birth.find("-");
size_t SecondDash = birth.find("-", FirstDash + 1);

string daystr = birth.substr(0, FirstDash);
string monthStr = birth.substr(FirstDash + 1, SecondDash - FirstDash - 1);
string yearStr = birth.substr(SecondDash + 1);

char decade = yearStr[2];









  
  
  return "";
}