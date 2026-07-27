#ifndef STUDENT_H
#define STUDENT_H
#include<string>
using namespace std;

class Course;
class Student : public enable_shared_from_this<Student>{
    private:
        unique_ptr<weak_ptr<Course>[]> courses;
        string name;
        int rollnum;
        int courses_num;
        int courses_max;
    public:
    Student(string name);
    Student();
    void addCourse(shared_ptr<Course> course);
    weak_ptr<Course>* getCourses();
    string getName();
};
#endif