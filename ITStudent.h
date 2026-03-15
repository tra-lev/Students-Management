#pragma once
#include "Student.h"
#include <iostream>
using namespace std;

/*
📝 SINH VIÊN CÔNG NGHỆ THÔNG TIN (CNTT)
---------------------------------------
- Gồm 3 môn: OOP, DSA, TRR
- Mỗi môn có điểm & tín chỉ
*/
class ITStudent : public Student {
private:
    double oop, dsa, trr;   // điểm từng môn
    int tc1, tc2, tc3;      // tín chỉ từng môn

public:
    ITStudent();

    void input() override;
    void display() const override;
    double calcGPA() const override;
    string getFaculty() const override { return "CNTT"; }

    // Dùng khi đọc dữ liệu từ file hoặc đồng bộ với Student
    void setScores(double oop, double dsa, double trr);

    double calcTuitionFee() const override; // tính học phí
};
