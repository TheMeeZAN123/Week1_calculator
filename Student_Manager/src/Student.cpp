#include "headers/Course.h"
#include<random>
#include "headers/Student.h"
using namespace std;

    Student::Student(string name){
        this->name = name;
        this->rollnum = rand();
        courses_num = 0;
        courses_max = 8;
        this->courses = nullptr;
    }
    Student::Student(){
        this->name = "xyz";
        this->rollnum = 0;
        courses_num = 0;
        courses_max = 8;
        this->courses = nullptr;
    }
    void Student::addCourse(shared_ptr<Course> course){
        if(this->courses == nullptr && this->name!="xyz"){
            this->courses = make_unique<weak_ptr<Course>[]>(8);
            this->courses[courses_num] = course;
            courses_num++;
            course->addStudent(shared_from_this());
            return;
        }
        if(courses_num==courses_max){
            unique_ptr<weak_ptr<Course>[]> new_courses = make_unique<weak_ptr<Course>[]>(courses_max*2);
            for(int i = 0;i<courses_max;i++)
            {
                new_courses[i] = this->courses[i];
            }
            courses_max *= 2;
          
            this->courses = move(new_courses);
        }
        this->courses[courses_num] = course;
        this->courses_num++;
        course->addStudent(shared_from_this());
        return;
    }
    weak_ptr<Course>* Student::getCourses(){
        return this->courses.get();
    }
    string Student::getName(){
        return this->name;
    }

