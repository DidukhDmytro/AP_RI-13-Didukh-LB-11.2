#include <iostream>
#include <fstream>
#include <string>

using namespace std;

string removeBrackets(const string &line) {
    string result;
    int depth = 0; 

    for (char c : line) {
        if (c == '(') {
            depth++;            
        } else if (c == ')') {
            if (depth > 0) depth--;
        } else if (depth == 0) {
            result += c;        
        }
    }

    return result;
}

void copyFileWithoutBrackets(const string &inputFile, const string &outputFile) {
    ifstream fin("t1.txt");
    if (!fin.is_open()) {
        cerr << "Помилка відкриття вхідного файлу!" << endl;
        return;
    }

    ofstream fout("t2.txt");
    if (!fout.is_open()) {
        cerr << "Помилка відкриття вихідного файлу!" << endl;
        return;
    }

    string line;
    while (getline(fin, line)) {
        string processed = removeBrackets(line);
        fout << processed << endl;
    }

    fin.close();
    fout.close();
}

int main() {
    string t1 = "t1.txt";
    string t2 = "t2.txt";

    copyFileWithoutBrackets(t1, t2);

    cout << "Файл успішно опрацьовано. Результат у t2.txt" << endl;

    return 0;
}
