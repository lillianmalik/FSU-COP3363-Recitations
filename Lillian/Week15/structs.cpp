#include <iostream> // input output
#include <string>
#include <fstream>  // file input/output
#include <sstream>  // string input/output
using namespace std;

struct Student {
    string name;
    int id;
    double grade;
};

struct Car {
    string make;
    string model;
    int year;
};

int main() {

    ifstream file1("student.txt");
    // ifstream: input to file
    // ofstream: output to file
    // fstream: input or output

    Student student;

    while(file1 >> student.name >> student.id >> student.grade) {
        cout << "Name: " << student.name << endl;
        cout << "ID: " << student.id << endl;
        cout << "Grade: " << student.grade << endl;
        cout << endl;
    }

    file1.close();

    // ===============

    ifstream file2("car.txt");
    if (!file2.is_open()) {
        cout << "file failed to open!" << endl;
        return 1;
    }

    Car car;
    string line;
    while(getline(file2, line)) {
        // parsing the file for each line

        // ex: toyota,camry,2018

        stringstream ss(line);
        // parsing the line

        string yearStr;
        getline(ss, car.make, ',');     // (from, into, until)
        getline(ss, car.model, ',');
        getline(ss, yearStr, ',');

        car.year = stoi(yearStr);           // string -> int
        // student.grade = stod(gradeStr)   // string -> double

        cout << "Make: " << car.make << endl;
        cout << "Model: " << car.model << endl;
        cout << "Year: " << car.year << endl;
        cout << endl;
    }

    file2.close();

    return 0;
}