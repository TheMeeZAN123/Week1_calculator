#include<iostream>
#include<random>

#include "src/Student.cpp"
#include "src/Course.cpp"
using namespace std;

int main() {
    
    
    shared_ptr<Student> s1_ptr = make_shared<Student>("Ali");
    shared_ptr<Course> c1_ptr = make_shared<Course>("OOP", "Dr Ahmed");
    s1_ptr->addCourse(c1_ptr);
    shared_ptr<Course> lemme_use_ts = s1_ptr->getCourses()[0].lock();
    cout<<lemme_use_ts->getName();
    cout<<lemme_use_ts->getStudents()[0].lock()->getName();
    return 0;
}