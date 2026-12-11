#include "labaratornaya8.hpp"
#include "funk.hpp"

#include <fstream>
#include <iostream>
#include <string>

using std::cout; using std::cin; using std::cerr; using std::endl;
using std::string; using std::ifstream; using std::ofstream; using std::getline;

const int MAX = 10000;

bool letter(char c) { return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'); }
char lower(char c) { return (c >= 'A' && c <= 'Z') ? c - 'A' + 'a' : c; }
char upper(char c) { return (c >= 'a' && c <= 'z') ? c - 'a' + 'A' : c; }
bool vowel(char c) { return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'; }
void swapWords(string& a, string& b) { string t = a; a = b; b = t; }

int getWords(string text, string w[]) {
    int k = 0;
    string s = "";
    int len = text.size();

    for (int i = 0; i <= len; ++i) {
        char c = (i < len) ? text[i] : ' ';

        if (letter(c)) {
            s += lower(c);
        } else if (s != "") {
            if (k < MAX) { w[k] = s; ++k; }
            s = "";
        }
    }

    return k;
}

bool repeatedConsonants(string w) {
    bool used[26] = {false};

    for (int i = 0; i < w.size(); ++i) {
        char c = w[i];

        if (letter(c) && !vowel(c)) {
            int index = c - 'a';
            if (used[index]) return true;
            used[index] = true;
        }
    }

    return false;
}

bool palindrome(string w) {
    for (int i = 0; i < w.size() / 2; ++i)
        if (w[i] != w[w.size() - 1 - i]) return false;
    return true;
}

int consonants(string w) {
    int k = 0;
    for (int i = 0; i < w.size(); ++i)
        if (!vowel(w[i])) ++k;
    return k;
}

string markWord(string w) {
    string v = "";

    for (int i = 0; i < w.size(); ++i) {
        char c = lower(w[i]);

        if (vowel(c)) {
            bool found = false;
            for (int j = 0; j < v.size(); ++j)
                if (v[j] == c) found = true;
            if (!found) v += c;
        }
    }

    if (v.size() < 4) return w;

    string r = "";
    for (int i = 0; i < w.size(); ++i) r += upper(w[i]);

    r += "(";
    for (int i = 0; i < v.size(); ++i) {
        if (i > 0) r += ", ";
        r += v[i];
    }
    r += ")";

    return r;
}

void task9() {
    printTitle("ЗАДАНИЕ 1. САМЫЕ ДЛИННЫЕ СЛОВА");

    int n;
    cout << "Введите N: ";
    cin >> n;
    cin.ignore();

    ifstream in("input.txt");
    if (!in.is_open()) { cerr << "Нет input.txt" << endl; return; }

    string text = "", line;
    while (getline(in, line)) text += line + " ";

    string w[MAX];
    int k = getWords(text, w);

    int m = 0;
    for (int i = 0; i < k; ++i) {
        if (repeatedConsonants(w[i])) continue;

        bool dup = false;
        for (int j = 0; j < m; ++j)
            if (w[i] == w[j]) dup = true;

        if (!dup) { w[m] = w[i]; ++m; }
    }

    for (int i = 0; i < m - 1; ++i)
        for (int j = i + 1; j < m; ++j)
            if (w[i].size() < w[j].size()) swapWords(w[i], w[j]);

    ofstream out("output1.txt");
    if (!out.is_open()) { cerr << "Нет output1.txt" << endl; return; }

    for (int i = 0; i < n && i < m; ++i) out << w[i] << endl;
}

void task10() {
    printTitle("ЗАДАНИЕ 2. ПАЛИНДРОМЫ");

    cout << "Введите текст: ";
    string text;
    getline(cin, text);

    string w[MAX];
    int k = getWords(text, w);

    bool hasPal = false;
    for (int i = 0; i < k; ++i)
        if (w[i].size() > 1 && palindrome(w[i])) hasPal = true;

    if (!hasPal) {
        for (int i = 0; i < k - 1; ++i)
            for (int j = i + 1; j < k; ++j)
                if (consonants(w[i]) < consonants(w[j])) swapWords(w[i], w[j]);

        for (int i = 0; i < k; ++i) cout << w[i] << endl;
    } else {
        int m = 0;
        for (int i = 0; i < k; ++i) {
            string s = "";

            for (int j = 0; j < w[i].size(); ++j)
                if (!vowel(w[i][j])) s += w[i][j];

            if (s != "") { w[m] = s; ++m; }
        }

        for (int i = 0; i < m - 1; ++i)
            for (int j = i + 1; j < m; ++j)
                if (w[i] < w[j]) swapWords(w[i], w[j]);

        for (int i = 0; i < m; ++i) cout << w[i] << endl;
    }
}

void task11() {
    printTitle("ЗАДАНИЕ 3. СЛОВА С ЧЕТЫРЬМЯ ГЛАСНЫМИ");

    ifstream in("input.txt");
    ofstream out("output.txt");
    if (!in.is_open() || !out.is_open()) { cerr << "Нет файла" << endl; return; }

    string word = "";
    char c;

    while (in.get(c)) {
        if (letter(c)) {
            word += c;
        } else {
            if (word != "") { out << markWord(word); word = ""; }
            out << c;
        }
    }

    if (word != "") out << markWord(word);
}
