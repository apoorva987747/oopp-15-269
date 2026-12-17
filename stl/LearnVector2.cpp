//create a student class with roll name and branch, marks. Store any five records of student in vector and print students details
//roll , name,branch, marks in private contain default and parameterized constructor.
//show function to see details.
#include<bits/stdc++.h>
using namespace std;

class Student{
    private:
    int roll;
    string name;
    string branch;
    int marks;
    public:
    Student(){
        roll=0;
        name="";   
        branch="";
        marks=0;
    }
    Student(int r,string n,string b,int m){
        roll=r;
        name=n;
        branch=b;
        marks=m;
    }
    void show(){
        cout<<"Roll:"<<roll<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Branch:"<<branch<<endl;
        cout<<"Marks:"<<marks<<endl;
    }
};
int main(){
    vector<Student>v;
    v.push_back(Student(1,"Apoorva","CSE",90));
    v.push_back(Student(2,"Manas","ECE",80));
    v.push_back(Student(3,"Ravi","MECH",70));
    v.push_back(Student(4,"Rajiv","CIVIL",60));
    v.push_back(Student(5,"Manan","EEE",50));

    for(int i=0;i<v.size();i++){
        v[i].show();
        cout<<endl;
    }
    return 0;
}




//class batch{
//vector<students>s;
//public:
  //  void addStudent(int roll,string name,string branch,int marks){
    //    s.push_back(students(roll,name,branch,marks));
    //}
