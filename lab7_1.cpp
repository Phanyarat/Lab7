#include <iostream>

using namespace std;

int main()
{
  string password;
  cout << "Create a password: ";
  cin >> password;

  int x = password.size();
  int i = 0;
  int count = 0;

  while (i < x)
  {

    if (password[i] == '7' && password[i + 1] == '7' && password[i + 2] == '7' && password[i + 3] == '7')
    {
      cout << "Bad password.";
      return 0;
    }
    else if (password[i] == '7' && password[i + 1] == '7' && password[i + 2] == '7' && password[i + 3] != '7')
    {
      count = count + 1;
    }
    else if (password[i] != '7' && password[i + 1] == '7' && password[i + 2] == '7' && password[i + 3] == '7' && password[i + 4] != '7')
    {
      count = count + 1;
    }

    i++;
  }

  if (count >= 1)
  {
    cout << "Good password.";
  }
  else
  {
    cout << "Bad password.";
  }

  return 0;
}