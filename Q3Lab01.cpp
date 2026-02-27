#include <iostream>
using namespace std;

int main(){
    float salary,increment,new_salary,salesDone,TotalEmployees;
    cout<<"Enter the total number of employees: ";
    cin>>TotalEmployees;
    for (int i=0;i<TotalEmployees;i++){
    cout<<"Enter the salary of the employee: ";
    cin>>salary;
    cout<<"Enter the sales done by the employee: ";
    cin>>salesDone;
    if (salesDone>10000){
        increment=salary*0.1;
    }
    else if (salesDone>5000 && salesDone<=10000){
        increment=salary*0.05;
    }
    else{
        increment=0;
    }
    new_salary=salary+increment;
    cout<<"The new salary of the employee is: "<<new_salary<<endl;
    }
        return 0;
}