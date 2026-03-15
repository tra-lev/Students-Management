#include "EStudent.h"
#include <iostream>
#include <iomanip>
using namespace std;

EnglishStudent::EnglishStudent()
    : Student(), phonetics(0), semantics(0), grammar(0), tc1(3), tc2(3), tc3(3) {}

// Nhập thông tin sinh viên English
void EnglishStudent::input() {
    Student::input(); // nhập thông tin chung

    cout << "Nhap diem Phonetics: ";  cin >> phonetics;
    cout << "Nhap diem Semantics: ";  cin >> semantics;
    cout << "Nhap diem Grammar: ";    cin >> grammar;
    cin.ignore();

    // Đồng bộ với lớp cha để lưu CSV
    setScores(phonetics, semantics, grammar);
}

// Đồng bộ điểm với lớp cha
void EnglishStudent::setScores(double phonetics, double semantics, double grammar) {
    this->phonetics = phonetics;
    this->semantics = semantics;
    this->grammar = grammar;

    // Đồng bộ score1-3 của lớp cha để lưu CSV
    Student::setScores(phonetics, semantics, grammar);
}

// Tính GPA theo tín chỉ từng môn
double EnglishStudent::calcGPA() const {
    return (phonetics * tc1 + semantics * tc2 + grammar * tc3) / (tc1 + tc2 + tc3);
}

// Hiển thị thông tin sinh viên
void EnglishStudent::display() const {
    Student::display();
    cout << "\nKhoa: English"
         << " | GPA: " << fixed << setprecision(2) << calcGPA()
         << " | Hoc phi: " << fixed << setprecision(0) << calcTuitionFee() << " VND";
}

// Tính học phí
double EnglishStudent::calcTuitionFee() const {
    double creditCost = 700000; // 700k / tín chỉ
    int totalCredits = tc1 + tc2 + tc3;
    return totalCredits * creditCost;
}
