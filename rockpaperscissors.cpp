#include <iostream>

using namespace std;

int rule(char p, char c) {
    if (p == c) {
        return 0;
    }

    if (p == 'r' && c == 's') {
        return 1;
    }
    else if (p == 'r' && c == 'p') {
        return -1;
    }
    else if (p == 'p' && c == 'r') {
        return 1;
    }
    else if (p == 'p' && c == 's') {
        return -1;
    }
    else if (p == 's' && c == 'r') {
        return -1;
    }
    else if (p == 's' && c == 'p') {
        return 1;
    }
}


int main()
{
    char computer;
    char player;
    char playagain;
    cout << "Welcome to the game, enter r, p or s: " << endl;

    do
}
