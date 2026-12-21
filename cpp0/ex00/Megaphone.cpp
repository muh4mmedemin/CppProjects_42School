#include <stdio.h>
#include <iostream>

using namespace std;

void PrintLine(string line)
{
    cout << line;
}

void MakeBiggerAlpha(string line)
{
    int i = 0;
    while(line[i])
    {
        if (line[i] >= 97 && line[i] <= 122)
        {
            line[i] = line[i] - 32;
        }
        i++;
    }
    PrintLine(line);
}

int main(int argc, char *argv[])
{
    int i = 1;
    if (argc == 1)
    {
        cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
        return 1;
    }
    while(argv[i])
    {
        MakeBiggerAlpha((argv[i]));
        i++;
    }
    cout << "\n";
    return 0;
}