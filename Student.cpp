#include "Student.h"
#include <iostream>
using namespace std;

Student::Student()
    : id(""), name(""), gender(""), birthYear(2000),
      parentName(""), parentPhone(""), email(""),
      score1(0), score2(0), score3(0) {}

Student::Student(string id, string name, string gender, int birthYear,
                 string parentName, string parentPhone, string email)
    : id(id), name(name), gender(gender), birthYear(birthYear),
      parentName(parentName), parentPhone(parentPhone), email(email),
      score1(0), score2(0), score3(0) {}

void Student::input() {
    cout << "Nhap ID: "; getline(cin, id);
    cout << "Nhap ho ten: "; getline(cin, name);
    cout << "Nhap gioi tinh: "; getline(cin, gender);
    cout << "Nhap nam sinh: "; cin >> birthYear; cin.ignore();
    cout << "Nhap ten phu huynh: "; getline(cin, parentName);
    cout << "Nhap SDT phu huynh: "; getline(cin, parentPhone);
    cout << "Nhap email: "; getline(cin, email);
}

void Student::display() const {
    cout << "ID: " << id << " | Name: " << name << " | BirthYear: " << birthYear;
}

void Student::setBasein4(string id, string name, string gender, int birthYear,
                         string parentName, string parentPhone, string email) {
    this->id = id;
    this->name = name;
    this->gender = gender;
    this->birthYear = birthYear;
    this->parentName = parentName;
    this->parentPhone = parentPhone;
    this->email = email;
}

void Student::setScores(double s1, double s2, double s3) {
    score1 = s1;
    score2 = s2;
    score3 = s3;
}
