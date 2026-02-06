// Structures (1).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
    struct myinfo
{
        string name;
        short age;
        string city;
        string contry;
        string phone;


};
    struct jobinfo
    {
        string job;
            int salary , yaersalary ;
            string yourexperiance;

    };
    struct prsonalinfo
    {
        string marred;
        string childen;
        string yourofmarred;

    };
int main()
{
    myinfo id;
    jobinfo myjob;
    prsonalinfo prsonal;
    id.name ="ahmedseada";
    id.age = 32;
    id.city = "kfr el sheikh";
    id.contry = "egypt";
    id.phone = "01007745465";
    myjob.salary = 5000;
    myjob.yaersalary = 5000 * 12;
    myjob.yourexperiance = "sales";
    prsonal.marred = "yes";
    prsonal.childen = "muslim";
    cout << "************************* \n ";
    cout << id.name << endl << id.age << endl << id.city << endl << id.contry << endl << id.phone << endl;
    cout << myjob.salary << endl << myjob.yaersalary << endl << myjob.yourexperiance << endl;
        cout << "marred " << prsonal.marred << endl ;
    cout << "************************* \n";


    return 0;
}

