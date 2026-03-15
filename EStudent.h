#pragma once
#include "Student.h"
#include <iostream>
using namespace std;

/*
📝 SINH VIÊN KHOA TIẾNG ANH
---------------------------
- Gồm 3 môn: Phonetics, Semantics, Grammar
- Mỗi môn có điểm & tín chỉ
*/
class EnglishStudent : public Student {
private:
    double phonetics, semantics, grammar; // điểm từng môn
    int tc1, tc2, tc3;                    // tín chỉ từng môn

public:
    EnglishStudent();

    void input() override;
    void display() const override;
    double calcGPA() const override;
    string getFaculty() const override { return "English"; }

    // Dùng khi đọc dữ liệu từ file hoặc đồng bộ với Student
    void setScores(double phonetics, double semantics, double grammar);

    double calcTuitionFee() const; // tính học phí
};
