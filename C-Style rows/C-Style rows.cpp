#include <iostream>
using namespace std;

int main() {
    char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

    int countA = 0;
    int countO = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a' || str[i] == 'A') {
            countA++;
        }
        else if (str[i] == 'o' || str[i] == 'O') {
            countO++;
        }
    }

    if (countA > countO) {
        cout << "Букв 'a' більше (" << countA << " проти " << countO << ")" << endl;
    }
    else if (countO > countA) {
        cout << "Букв 'o' більше (" << countO << " проти " << countA << ")" << endl;
    }
    else {
        cout << "Кількість букв 'a' та 'o' однакова (" << countA << ")" << endl;
    }

    return 0;
}










#include <iostream>
using namespace std;

int main() {
    char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

    int letters = 0;
    int digits = 0;
    int spaces = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            letters++;
        }
        else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        }
        else if (str[i] == ' ') {
            spaces++;
        }
    }

    cout << "Латинських букв: " << letters << endl;
    cout << "Цифр: " << digits << endl;
    cout << "Пробілів: " << spaces << endl;

    return 0;
}























#include <iostream>
using namespace std;

int main() {
    char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }

    cout << "Результат: " << str << endl;

    return 0;
}








#include <iostream>
using namespace std;

int getLength(const char* str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

    cout << "Довжина рядка: " << getLength(str) << endl;

    return 0;
}














#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char str[256];
    cout << "Введіть англомовний рядок: ";
    cin.getline(str, 256);

    int whitespaces = 0;
    int vowels = 0;
    int consonants = 0;
    int punctuation = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (isspace(ch)) {
            whitespaces++;
        }
        else if (isalpha(ch)) {
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u' || lower == 'y') {
                vowels++;
            }
            else {
                consonants++;
            }
        }
        else if (ispunct(ch)) {
            punctuation++;
        }
    }

    cout << "Пробільних символів: " << whitespaces << endl;
    cout << "Голосних: " << vowels << endl;
    cout << "Приголосних: " << consonants << endl;
    cout << "Знаків пунктуації: " << punctuation << endl;

    return 0;
}
