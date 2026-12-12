#include<iostream>
#include<string>
#include<fstream>
using namespace std;
struct planet{
    string name;
    double distance;
    float gravity;
    int eh;
    int points;
    double time;
    double gdp;
    double tr;
};
planet obj[5];
void input(){
    for(int i=0;i<5;i++){
        cout<<"\nEnter details for Planet "<<i+1<<endl;
        cout<<"Enter Name of Planet: ";
        cin>>obj[i].name;
        cout<<"Enter Distance from Earth (million km): ";
        cin>>obj[i].distance;
        cout<<"Enter Gravity (m/s^2): ";
        cin>>obj[i].gravity;
        cout<<"Enter Exploration Hours: ";
        cin>>obj[i].eh;
        cout<<"Enter Reward Points per Hour: ";
        cin>>obj[i].points;
    }
}
void traveltime(){
    for(int i=0;i<5;i++)
        obj[i].time=(obj[i].distance*1000000)/50000;
}
void gravitydiff(){
    for(int i=0;i<5;i++)
        obj[i].gdp=(obj[i].gravity/9.8)*100;
}
void totalreward(){
    for(int i=0;i<5;i++)
        obj[i].tr=obj[i].eh*obj[i].points;
}
void average(){
    double total=0;
    for(int i=0;i<5;i++)
        total+=obj[i].tr;
    cout<<"Average reward of all planets: "<<total/5<<endl;
}
void highest(){
    double max=obj[0].tr;
    int index=0;
    for(int i=1;i<5;i++){
        if(obj[i].tr>max){
            max=obj[i].tr;
            index=i;
        }
    }
    cout<<"Highest total reward is: "<<max<<" of planet: "<<obj[index].name<<endl;
}
void output(){
    cout<<"\n*** OUTPUT REPORT ***\n";
    for(int i=0;i<5;i++){
        cout<<"\nPlanet "<<i+1<<" details:\n";
        cout<<"Planet Name: "<<obj[i].name<<endl;
        cout<<"Distance from Earth: "<<obj[i].distance<<endl;
        cout<<"Gravity of the Planet: "<<obj[i].gravity<<endl;
        cout<<"Exploration Hours: "<<obj[i].eh<<endl;
        cout<<"Reward Points per Hour: "<<obj[i].points<<endl;
        cout<<"Travel Time: "<<obj[i].time<<endl;
        cout<<"Gravity Compared to Earth (%): "<<obj[i].gdp<<endl;
        cout<<"Total Reward: "<<obj[i].tr<<endl;
    }
}
void savefile(){
    ofstream fout("missions.txt",ios::app);
    if(!fout){
        cout<<"Error opening file for saving.\n";
        return;
    }
    fout<<"******** NEW MISSION BATCH ********\n";
    for(int i=0;i<5;i++){
        fout<<"Planet "<<i+1<<endl;
        fout<<"Name: "<<obj[i].name<<endl;
        fout<<"Distance: "<<obj[i].distance<<endl;
        fout<<"Gravity: "<<obj[i].gravity<<endl;
        fout<<"Exploration Hours: "<<obj[i].eh<<endl;
        fout<<"Reward Per Hour: "<<obj[i].points<<endl;
        fout<<"Travel Time: "<<obj[i].time<<endl;
        fout<<"Gravity Difficulty: "<<obj[i].gdp<<endl;
        fout<<"Total Reward: "<<obj[i].tr<<endl;
        fout<<"----------------------\n";
    }
    fout.close();
    cout<<"New mission records saved successfully.\n";
}
void displayfile(){
    ifstream fin("missions.txt");
    if(!fin){
        cout<<"No previous records found.\n";
        return;
    }
    string line;
    cout<<"\n*** ALL STORED MISSIONS ***\n";
    while(getline(fin,line))
        cout<<line<<endl;
    fin.close();
}
int main(){
    int choice;
    do{
        cout<<"\n===== PLANET MISSION MENU =====\n";
        cout<<"1. Load previous records\n";
        cout<<"2. Enter new mission records\n";
        cout<<"3. Exit\n";
        cout<<"Enter your choice: ";
        if(!(cin>>choice)){
            cin.clear();
            cin.ignore(10000,'\n');
            cout<<"Invalid input. Enter 1, 2, or 3.\n";
            continue;
        }
        switch(choice){
            case 1:
                displayfile();
                break;
            case 2:
                input();
                traveltime();
                gravitydiff();
                totalreward();
                output();
                average();
                highest();
                savefile();
                break;
            case 3:
                cout<<"Program closed.\n";
                break;
            default:
                cout<<"Invalid choice. Try again.\n";
        }
    }while(choice!=3);
    return 0;
}