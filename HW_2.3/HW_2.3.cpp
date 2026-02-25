#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

bool IsVowel(char c)
{
    const string vowels = "aeiouAEIOUаеёиоуыэюяАЕЁИОУЫЭЮЯ";
    return vowels.find(c) != string::npos;
}

string CleanString(const string& str)
{
    string cleaned;
    for (const char c : str)
    {
        if (isalnum(c)) cleaned += tolower(c);
    }
    return cleaned;
}

bool IsPalindrome(const string& str)
{
    string cleaned = CleanString(str);
    string reversed = cleaned;
    reverse(reversed.begin(), reversed.end());
    return cleaned == reversed;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    string input;
    cout << "Введите строку: ";
    getline(cin, input);

    int vowelCount = 0;
    for (const char c : input)
    {
        if (IsVowel(c)) vowelCount++;
    }

    cout << "Количество гласных: " << vowelCount << endl;

    if (IsPalindrome(input)) cout << "Строка является палиндромом." << endl;
    else cout << "Строка не является палиндромом." << endl;

    return 0;
}
