#ifndef COURSE_H
#define COURSE_H
#include<string>
#include<memory>
using namespace std;
class Student;
class Course{
    private:
        unique_ptr<weak_ptr<Student>[]> students;
        string name;
        int course_num;
        int num_students;
        int num_students_max = 8;
        string prof_name;
    public:
        Course(string name, string prof_name);
        Course();
        void addStudent(shared_ptr<Student> student);
        string getName();
        weak_ptr<Student>* getStudents();
};
#endif