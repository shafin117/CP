#include <iostream>
using namespace std;


//a struct for Student

struct Student
{
    string name;
    long long int id;

};

 // &students is the reference to array students[3]


void input(Student (&students)[3])
{
    for(int i=0;i<3;i++)
    {
        cout<<"Enter student name : ";
        cin>>students[i].name;
        cout<<endl;
    }


    system("cls");


    for(int i=0;i<3;i++)
    {
        cout<<"Enter student id of "<<students[i].name<<" : ";
        cin>>students[i].id;
    }



}

// &students is the reference to the array students[3]

void output(Student (&students)[3])
{

    system("cls");
    cout<<"___________________STUDENTS DATA________________"<<endl;
    cout<<endl;
    for(int i=0;i<3;i++)
    {
        cout<<"Name : "<<students[i].name;
        cout<<endl;
        cout<<"Id   : "<<students[i].id<<endl;
        cout<<endl;
    }
}

int main()
{
    //Utilized nested data structure array....

    Student students[3];

   //function call and sending argument students array as parameter

    input(students);

    output(students);

  return 0;
}
