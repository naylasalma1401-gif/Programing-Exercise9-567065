#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

const int NUMBER_OF_STUDENT = 20;

void getData(studentType students[], int size) {
    cout << "masukkan data" << size << "mahasiswa :\n\n" ;
    for (int i = 0; i < size; i++) {
        cout << "mahasiswa ke-" << i + 1 << ":\n ";
        cout << "nama depan :  ";
        cin >> students[i].studentFName;
        cout << "nama belakang :  ";
        cin >> students[i].studentLName;
        cout << "nilai (0-100):  ";
        cin >> students[i].testScore;
        cout << endl;
       
    }
}

void assignGrade(studentType students[],int size) {
    for (int i = 0; i < size; i++) {
        int score = students[i].testScore;
        if (score >= 90)
            students[i].grade = 'A';
        else if (score >= 80)
            students[i].grade = 'B';
        else if (score >= 70)
            students[i].grade = 'C';
        else if (score >= 60)
            students[i].grade = 'D';
        else 
            students[i].grade = 'F';
    }
}


int Scoretertinggi(const studentType students[], int size) {
    int tertinggi = students[0].testScore;
    for(int i = 1; i < size; i++) {
        if(students[i].testScore > tertinggi)
            tertinggi = students[i].testScore;
    }
    return tertinggi;
}

void printTertinggi(const studentType students[], int size, int tertinggi) {
    cout << "\nMahasiswa dengan nilai tertinggi (" << tertinggi << "):\n";
    cout << "------------------------------------\n";
    for (int i = 0; i < size; i++) {
            if (students[i].testScore == tertinggi)
                cout << left << setw(20) << (students[i].studentLName + "," + students[i].studentFName) << setw(10) << students[i].testScore << setw(10) << students[i].grade << endl;
    }
}


void printdata(const studentType students[], int size) {
    cout << "\nData selueruh mahasiswa:  \n";
    cout << left << setw(20) << "Nama" << setw(10) << "Nilai" << setw(10) << "Grade" << endl;
    cout << "____________________________________\n";

    for (int i = 0; i < size; i++) {
        cout << left << setw(20) << (students[i].studentLName + "," + students[i].studentFName) << setw(10) << students[i].testScore << setw(10) << students[i].grade << endl;
    }
}


int main() {
    studentType students[NUMBER_OF_STUDENT];

    getData(students, NUMBER_OF_STUDENT);
    assignGrade(students, NUMBER_OF_STUDENT);
    int tertinggi = Scoretertinggi(students, NUMBER_OF_STUDENT);
    printdata(students, NUMBER_OF_STUDENT);
    printTertinggi(students, NUMBER_OF_STUDENT, tertinggi);

    return 0;
}