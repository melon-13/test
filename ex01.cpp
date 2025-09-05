#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Student {
    string name;
    int id;
    double* score_arr;
    int score_num;
};

double Aver(Student* student) {
    double tmp;
    for (int i = 0; i < student->score_num; i++) {
        tmp += student->score_arr[i];
    }
    return tmp / student->score_num;
}

char Grade(double _avg) {
    if (_avg >= 90) return 'A';
    else if (_avg >= 80) return 'B';
    else if (_avg >= 70) return 'C';
    else if (_avg >= 60) return 'D';
    else return 'F';

}

void Print_score(Student* student) {
    for (int i = 0; i < student->score_num; i++) {
        cout << student->score_arr[i] << ", " << endl;
    }
}

void freeMemory(Student* student) {
    delete[] student->score_arr;
    student->score_arr = nullptr;
}


int main() {
    int student_num, score_num, score;
    cout << "관리할 학생 수를 입력하세요:";
    cin >> student_num;


    Student* student_arr = new Student[student_num];

    cout << "과목 수를 입력하세요:";
    cin >> score_num;

    if (score_num <= 0 || score_num <= 0) {
        cout << "학생 수와 과목 수는 1 이상이어야 합니다." << endl;
        return 1;
    }

    for (int i = 0; i < student_num; i++) {
        cout << i << "번째 학생 이름: " << endl;
        cin >> student_arr[i].name;
        cout << "번째 학생 학번: " << endl;
        cin >> student_arr[i].id;

        for (int j = 0; j < score_num; j++) {
            cout << j << "번째 과목 점수를 입력하세요:  " << endl;
            cin >> student_arr[i].score_arr[j];

        }
    }
    cout << "==== 학생 성적 정보 ====" << endl;
    for (int i = 0; i < student_num; i++) {
        cout << "----" << student_arr[i].name << "(학번: " <<
            student_arr[i].id << ")----" << endl;
        cout << "과목 점수: " << Print_score(&student_arr[i]) << endl;
        double avg = Aver(&student_arr[i]);
        cout << "평균 점수: " << avg << endl;
        cout << "학점: " << Grade(avg);
        for (int i = 0; i < score_num; i++) {
            freeMemory(&student_arr[i]);

        }
    }
    delete[] student_arr->score_arr;
    return 0;

}

