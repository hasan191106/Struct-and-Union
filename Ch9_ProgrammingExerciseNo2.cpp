#include <iostream>
using namespace std;

const int NUM_STUDENTS = 20;  

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// prototype fungsi
void readData(studentType list[], int size);             // a
void assignGrade(studentType list[], int size);          // b
int  findHighest(studentType list[], int size);          // c
void printHighest(studentType list[], int size, int hs); // d
void printAll(studentType list[], int size);             // cetak semua

int main() {
    studentType students[NUM_STUDENTS];
    int highestScore;

    // main cuma kumpulan function call
    readData(students, NUM_STUDENTS);
    assignGrade(students, NUM_STUDENTS);
    highestScore = findHighest(students, NUM_STUDENTS);
    printAll(students, NUM_STUDENTS);
    printHighest(students, NUM_STUDENTS, highestScore);

    return 0;
}

// a. baca data mahasiswa
void readData(studentType list[], int size) {
    cout << "Masukkan data " << size
         << " mahasiswa (firstName lastName score):" << endl;

    for (int i = 0; i < size; i++) {
        cout << "Mahasiswa ke-" << i + 1 << ": ";
        cin >> list[i].studentFName
            >> list[i].studentLName
            >> list[i].testScore;
    }

    cout << endl;
}

// b. grade berdasarkan testScore
void assignGrade(studentType list[], int size) {
    for (int i = 0; i < size; i++) {
        int s = list[i].testScore;

        if      (s >= 90) list[i].grade = 'A';
        else if (s >= 80) list[i].grade = 'B';
        else if (s >= 70) list[i].grade = 'C';
        else if (s >= 60) list[i].grade = 'D';
        else              list[i].grade = 'F';
    }
}

// c. cari nilai testScore tertinggi
int findHighest(studentType list[], int size) {
    int maxScore = list[0].testScore;

    for (int i = 1; i < size; i++) {
        if (list[i].testScore > maxScore) {
            maxScore = list[i].testScore;
        }
    }

    return maxScore;
}

//  cetak semua data mahasiswa
void printAll(studentType list[], int size) {
    cout << "Daftar nilai mahasiswa:" << endl;

    for (int i = 0; i < size; i++) {
        // format: last name, first name score grade
        cout << list[i].studentLName << ", "
             << list[i].studentFName << "  "
             << list[i].testScore << "  "
             << list[i].grade << endl;
    }

    cout << endl;
}

// d. cetak nama mahasiswa yang punya nilai tertinggi
void printHighest(studentType list[], int size, int highestScore) {
    cout << "Nilai tertinggi : " << highestScore << endl;
    cout << "Mahasiswa dengan nilai tertinggi:" << endl;

    for (int i = 0; i < size; i++) {
        if (list[i].testScore == highestScore) {
            cout << "- " << list[i].studentLName
                 << ", " << list[i].studentFName << endl;
        }
    }
}
