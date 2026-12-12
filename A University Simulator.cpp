#include<iostream>
#include<string>
#include<fstream>
using namespace std;

struct st{
    string name;
    char gen; //gender
    string dep; //department
    int mon; //money
    int energy;
    int point; //academic points
    int hun; //hunger
};
st s1;
void clearInput(){
    cin.clear();
    cin.ignore(1000, '\n');
}
void savegame(){
	ofstream myfile("student.txt");
	if(myfile.is_open()){
		myfile<<s1.name<<"\n";
		myfile<<s1.gen<<"\n";
		myfile<<s1.dep<<"\n";
		myfile<<s1.mon<<"\n";
		myfile<<s1.energy<<"\n";
		myfile<<s1.point<<"\n";
		myfile<<s1.hun<<"\n";
		
		myfile.close();
		cout<<"\nGame saved successfully!";
	}
	else
	cout<<"Error opening file! ";
}
bool loadgame(){
	ifstream myfile("student.txt");
	if(myfile.is_open()){
        getline(myfile,s1.name);
		myfile>>s1.gen;
		myfile.ignore();
		getline(myfile,s1.dep);	
		myfile>>s1.mon;
		myfile>>s1.energy;
		myfile>>s1.point;
		myfile>>s1.hun;
        if(!myfile){
            myfile.close();
            cout<<"\nError reading saved data!";
            return false;
        }
        myfile.close();
        
        s1.energy=100;
        s1.hun=0;
        cout<<"\nPrevious game loaded successfully!";
        return true;
    }
	else{
		cout<<"\nNo saved game found!";
		return false;
	}
}
void saveExam(string examname, float obtainedmarks, float totalmarks, float percentage){
	ofstream myfile("exam.txt", ios::app);
	if(myfile.is_open()){
		myfile<<examname<<"\n";
		myfile<<obtainedmarks<<"\n";
		myfile<<totalmarks<<"\n";
		myfile<<percentage<<"\n";
		myfile.close();
        cout<<"\nExam record saved!";
    }
    else{
        cout<<"\nError opening exam file!";
    }
	
}
void viewExamRecords(){
	string examname;
    float obtainedmarks,totalmarks,percentage;
    bool found=false;
	ifstream myfile("exam.txt");
	if(myfile.is_open()){
		cout<<"\n===== Previous Exam Records =====\n";
		while(getline(myfile, examname)){
            if(!(myfile>>obtainedmarks>>totalmarks>>percentage)){
			    cout<<"\nError reading exam records!";
			    break;
			}
			myfile.ignore();
            cout<<"\nExam Name: "<<examname;
            cout<<"\nObtained Marks: "<<obtainedmarks;
            cout<<"\nTotal Marks: "<<totalmarks;
            cout<<"\nPercentage: "<<percentage<<"%\n";
            found=true;
        }
        if(!found){
		    cout<<"\nNo exam records found!";
		}
        myfile.close();
    }
    else{
        cout<<"\nNo exam records found!";
    }
}
void displayProfile(){
    cout<<"Name: "<<s1.name<<"\n";
    cout<<"Gender: "<<s1.gen<<"\n";
    cout<<"Department: "<<s1.dep<<"\n";
    cout<<"Money: "<<s1.mon<<"\n";
    cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
}
void viewStatistics(){
    cout<<"\nStatistics:\n";
    cout<<"Total Money: "<<s1.mon<<"\n";
    cout<<"Total Energy: "<<s1.energy<<"\n";
    cout<<"Total Academic Points: "<<s1.point<<"\n";
    cout<<"Total Hunger: "<<s1.hun<<"\n";
}
void attendClass(){	
    cout<<"\nAttending Class...\n";
    if(s1.energy<10){
    	cout<<"Not enough energy!";
    	return;
	}
    s1.energy -= 10;
    s1.point += 20;
    s1.hun += 10;
    if(s1.hun>100){
    	s1.hun=100;
	}
    cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    savegame();
}
void visitcafeteria(){
	cout<<"\nVisiting Cafeteria...\n";
	if(s1.mon<200){
		cout<<"Not enough money!";
	}
	else{
	s1.energy+=20;
	if(s1.energy>100){
    	s1.energy=100;
    }
	s1.point+=0;
	s1.hun-=20;
	if(s1.hun<0){
    	s1.hun=0;
	}
	s1.mon-=200;
	cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    cout<<"Money: "<<s1.mon<<"\n";
    	savegame();
	}
}
void visitlibrary(){
	cout<<"\nVisiting Library...\n";
	s1.energy+=5;
	if(s1.energy>100){
    	s1.energy=100;
    }
	s1.point+=10;
	s1.hun+=5;
	if(s1.hun>100){
    	s1.hun=100;
    }
	cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    savegame();
}
void playchess(){
	cout<<"\nPlaying chess...\n";
	if(s1.energy<5){
        cout<<"Not enough energy!";
        return;
    }
	s1.energy-=5;
	s1.point+=5;
	s1.hun+=2;
	if(s1.hun>100){
    	s1.hun=100;
    }
	cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    savegame();
}
void playcricket(){
	cout<<"\nPlaying cricket...\n";
	if(s1.energy<20){
    	cout<<"Not enough energy!";
    	return;
	}
	s1.energy-=20;
	s1.point+=3;
	s1.hun+=15;
	if(s1.hun>100){
    	s1.hun=100;
    }
	cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    savegame();
}
void playfootball(){
	cout<<"\nPlaying football...\n";
	if(s1.energy<25){
    	cout<<"Not enough energy!";
    	return;
	}
	s1.energy-=25;
	s1.point+=3;
	s1.hun+=20;
	if(s1.hun>100){
    	s1.hun=100;
    }
	cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    savegame();
}
void socialactivity(){
	int ch3;
	do{
		
		cout<<"\nSocial activities\n";
		cout<<"1.Play Chess \n2.Play Cricket \n3.Play Football \n4.Return to university menu \nChoice: ";
		cin>>ch3;
		if(cin.fail()){
    		clearInput();
    		cout<<"\nInvalid input! Enter a number.";
    		continue;
		}
		switch(ch3){
			case 1:
				playchess();
				break;
			case 2:
				playcricket();
				break;
			case 3:
				playfootball();
				break;
			case 4:
				break;
			default:
				cout<<"Invalid choice!";
				break;
			}
		}while(ch3!=4);
}
void takefinalexam(){
	string examname;
	float obtainedmarks,totalmarks,percentage;
	int choice;
	do{
		cout<<"\nWhich exam: ";
		getline(cin>> ws, examname);
		cout<<"Obtained marks: ";
		cin>>obtainedmarks;
		if(cin.fail()){
		    clearInput();
		    cout<<"Invalid input! Enter numbers only.";
		    continue;
		}
		cout<<"Total marks: ";
		cin>>totalmarks;
		if(cin.fail()){
		    clearInput();
		    cout<<"Invalid input! Enter numbers only.";
		    continue;
		}
		if(totalmarks<=0 || obtainedmarks<0 || obtainedmarks>totalmarks){
            cout<<"Invalid marks entered!";
        }
        else{
		percentage=(obtainedmarks/totalmarks)*100;
		cout<<"\nExam name: ";
		cout<<examname;
		cout<<"\nObtained marks: ";
		cout<<obtainedmarks;
		cout<<"\nTotal marks: ";
		cout<<totalmarks;
		cout<<"\nPercentage: ";
		cout<<percentage<<"%";
		saveExam(examname, obtainedmarks, totalmarks, percentage);
		}
		cout<<"\nDo you want to take another exam? \n1.Yes \n2.No \nChoice: ";
		cin>>choice;
		if(cin.fail()){
		    clearInput();
		    choice=2;
		}
	}while(choice==1);
}
void visitUniversity(){
	int ch3;
	do{
		
		cout<<"\nUniversity Campus\n";
	    cout<<"1. Attend Class \n2. Visit Cafeteria \n3. Visit Library \n4. Social Activities \n5. Take Final Exam \n6. Return to Student Menu \n7. View Previous Exam Records";
	    cout<<"\nEnter Choice: ";
	    cin>>ch3;
	    if(cin.fail()){
    		clearInput();
    		cout<<"\nInvalid input! Enter a number.";
    		continue;
		}
	    switch(ch3){
	        case 1:
	            attendClass();
	            break;
	        case 2:
	            visitcafeteria();
	            break;
	        case 3:
	            visitlibrary();
	            break;
	        case 4:
	            socialactivity();
	            break;
	        case 5:
	            takefinalexam();
	            break;
	        case 6:
	            break;
	        case 7:
	        	viewExamRecords();
    			break;
	        default:
			    cout<<"Invalid Choice!";
			    break;   
	        }
	    }while(ch3!=6);
}
void choice2(){
	int ch2;
	do{
	    cout<<"\n\n1. View Student Profile \n2. Visit University \n3. View Statistics \n4. Exit";
	    cout<<"\nEnter Choice: ";
	    cin>>ch2;
	    if(cin.fail()){
    		clearInput();
    		cout<<"\nInvalid input! Enter a number.";
    		continue;
		}
	    switch(ch2){
	        case 1:
	            displayProfile();
	            break;
	        case 2:
	            visitUniversity();
	            break;
	        case 3:
	            viewStatistics();
	            break;
	        case 4:
	        	cout<<"\n\t\tGame Ended!\n";
	            break;
	        default:
			    cout<<"Invalid Choice!";
			    break;
	    	}
	    }while(ch2!=4);
}
void newGame(){
    cout<<"Enter Name: ";
    getline(cin >> ws, s1.name);
    cout<<"Enter Gender (M/F): ";
    cin>>s1.gen;
    cout<<"Enter Department: ";
    getline(cin >> ws, s1.dep);
    s1.mon=0;
    s1.energy=100;
    s1.point=0;
    s1.hun=0;
    cout<<"Your Current Stats:\n";
    cout<<"Name: "<<s1.name<<"\n";
    cout<<"Gender: "<<s1.gen<<"\n";
    cout<<"Department: "<<s1.dep<<"\n";
    s1.mon+=1000;
    cout<<"Money: "<<s1.mon<<"\n";
    cout<<"Energy: "<<s1.energy<<"\n";
    cout<<"Academic Points: "<<s1.point<<"\n";
    cout<<"Hunger: "<<s1.hun<<"\n";
    savegame();
    choice2();
    
}
void choice1(){
	int ch1;
	do{
	    cout<<"\n1. Start New Game \n2. Continue Previous Game \n3. Exit";
	    cout<<"\nEnter Choice: ";
	    cin>>ch1;
	    if(cin.fail()){
    		clearInput();
    		cout<<"\nInvalid input! Enter a number!";
    		continue;
		}
	    switch(ch1){
	        case 1:{
	        	ifstream checkfile("student.txt");
    			if(checkfile.good()){
			        checkfile.close();
			        cout<<"\nA saved game already exists!";
			        cout<<"\nOverwrite it? (1 = Yes, 2 = No): ";
			        int confirm;
			        cin>>confirm;
			        if(cin.fail()){
			            clearInput();
			            cout<<"\nInvalid input!";
			            break;
			        }
			        if(confirm==1){
			            newGame();
			        }
			        else{
			            cout<<"\nStarting new game cancelled.";
			        }
			    }
			    else{
			        checkfile.close();
			        newGame();
			    }
			    break;
			}
	        case 2:
	        	if(loadgame()){
	        		choice2();
	        	}
	        	break;
		    case 3:
		        cout<<"\n\n\t\tThankyou for using our University Simulator!";
		        break;
		    default:
		        cout<<"Invalid choice!";
		        break;
	        }
	    }while(ch1!=3);
}
int main(){
    cout<<"===============================================";
    cout<<"\t\t Campus Quest\n\tUniversity Simulator";
    cout<<"===============================================";
    choice1();

    return 0;
}

