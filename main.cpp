#include <iostream>
#include<ctime>
#include<windows.h>

using namespace std;

struct member{
    string name;
    string username;
    string password;
    string phonenumber;
    string joindate;
    int numborrowbook;
    string nameborrowbook;
};

struct admin{
    string username;
    string password;
};

struct book{
    string bookid;
    string name;
    string author;
    string subject;
    bool borrow;
    float rate;
};


int main(){

    char enteryy;
    string username;
    string password;
    bool checker=false;
    int bookcounter=15;
    int membercounter=5;
    float rater = 0;
//////////////////////////////////////////////////////////////////////////////////admins
admin admin;
admin.username="admin123";
admin.password="123456ad";
//////////////////////////////////////////////////////////////////////////////////members
member member[20];

member[0].name="Seyed Javad Sadati";
member[0].username="SSS";
member[0].password="12";
member[0].phonenumber="09378145744";
member[0].nameborrowbook;
member[0].numborrowbook=0;
member[0].joindate="Sun Jan 15 10:15:59 2021";

member[1].name="Ali Kouchaki";
member[1].username="AKK";
member[1].password="13";
member[1].phonenumber="09368212956";
member[1].nameborrowbook;
member[1].numborrowbook=0;
member[1].joindate="Sat Jan 14 08:30:32 2021";

member[2].name="AmirHossein Izadi";
member[2].username="AHI";
member[2].password="14";
member[2].phonenumber="09903905541";
member[2].nameborrowbook;
member[2].numborrowbook=0;
member[2].joindate="Mon Feb 20 16:43:20 2021";

member[3].name="AmirHossein Pasha";
member[3].username="AHP";
member[3].password="15";
member[3].phonenumber="09119205254";
member[3].nameborrowbook;
member[3].numborrowbook=0;
member[3].joindate="Wed Dec 10 15:50:02 2021";

member[4].name="AmirMohammad Lotfipour";
member[4].username="AML";
member[4].password="16";
member[4].phonenumber="09396087851";
member[4].nameborrowbook;
member[4].numborrowbook=0;
member[4].joindate="Fri Aug 26 21:47:52 2022";

//////////////////////////////////////////////////////////////////////////////////books
book book[20];

book[0].bookid="O01";
book[0].name="Cosmos";
book[0].author="Carl Sagan";
book[0].subject="Scientific";
book[0].borrow=false;
book[0].rate=0;

book[1].bookid="O02";
book[1].name="The Blind Whatchmaker";
book[1].author="Richard Dawkins";
book[1].subject="Scientific";
book[1].borrow=false;
book[1].rate=0;

book[2].bookid="O03";
book[2].name="A Brief History Of Time";
book[2].author="Stephen Hawking";
book[2].subject="Scientific";
book[2].borrow=false;
book[2].rate=0;

book[3].bookid="O04";
book[3].name="Drama";
book[3].author="Raina Telgemier";
book[3].subject="Drama";
book[3].borrow=false;
book[3].rate=0;

book[4].bookid="O05";
book[4].name="Gone Girl";
book[4].author="Gillian Flynn";
book[4].subject="Drama";
book[4].borrow=false;
book[4].rate=0;

book[5].bookid="O06";
book[5].name="Romeo And Juliet";
book[5].author="William Shakespear";
book[5].subject="Drama";
book[5].borrow=false;
book[5].rate=0;

book[6].bookid="O07";
book[6].name="Outsphere";
book[6].author="Guy Roger Dovert";
book[6].subject="Action";
book[6].borrow=false;
book[6].rate=0;

book[7].bookid="O08";
book[7].name="The Hobbit";
book[7].author="J.R.R. Tolkien";
book[7].subject="Action";
book[7].borrow=false;
book[7].rate=0;

book[8].bookid="O09";
book[8].name="A Game Of Thrones";
book[8].author="George R.R.Martin";
book[8].subject="Action";
book[8].borrow=false;
book[8].rate=0;

book[9].bookid="O10";
book[9].name="Into The Wild";
book[9].author="Jon Krakaur";
book[9].subject="Novel";
book[9].borrow=false;
book[9].rate=0;

book[10].bookid="O11";
book[10].name="Ulysses";
book[10].author="James Joyce";
book[10].subject="Novel";
book[10].borrow=false;
book[10].rate=0;

book[11].bookid="O12";
book[11].name="Invisible Man";
book[11].author="Ralph Ellison";
book[11].subject="Novel";
book[11].borrow=false;
book[11].rate=0;

book[12].bookid="O13";
book[12].name="Guns,Germs,and Steels";
book[12].author="Jared Diamond";
book[12].subject="Historical";
book[12].borrow=false;
book[12].rate=0;

book[13].bookid="O14";
book[13].name="An Army At Dawn";
book[13].author="Rick Atkinson";
book[13].subject="Historical";
book[13].borrow=false;
book[13].rate=0;

book[14].bookid="O15";
book[14].name="Trust";
book[14].author="Hernan Diaz";
book[14].subject="Historical";
book[14].borrow=false;
book[14].rate=0;


//////////////////////////////////////////////////////////////////////////////////
    system("color 4F");

    cout<<"########################################"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"#####   WELLCOME TO THE LIBRARY    #####"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"########################################"<<endl;

    system("pause");

Menu1:
    system("cls");
    system("color 60");
    cout<<"########################################"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"#####         Admin Login (1)      #####"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"#####         Member Login (2)     #####"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"#####           Sign Up (3)        #####"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"#####            Exit (4)          #####"<<endl;
    cout<<"#####                              #####"<<endl;
    cout<<"########################################"<<endl;

    cout<<"Please Enter A Number To Countinue : ";

Menu2:
    int entery;
    cin>> entery;
    if (entery==1){
Menu3:
        system("cls");
        cout<<"########################################"<<endl;
        cout<<"#####    Enter Your Username :     #####"<<endl;
        cout<<"########################################"<<endl;
        cin>> username;
        cout<<"########################################"<<endl;
        cout<<"#####    Enter Your Password :    ######"<<endl;
        cout<<"########################################"<<endl;
        cin>> password;

        if (username == admin.username){
            if(password == admin.password){
                goto Menu4;
            }
        }
            cout<<"Wrong Username Or Password \nDo You Want To Try Again (Y/N) : ";
Menu3_1:
            cin>>enteryy;
            if(enteryy=='Y' || enteryy=='y') {
                goto Menu3;
            }
            else if (enteryy=='N' || enteryy=='n'){
                goto Menu1;
            }
            else {
                cout<<"Wrong Input, Type \"Y\" Or \"N\" : ";
                goto Menu3_1;
            }


Menu4:
        system("cls");
        system("color 20");
        cout<<"###################################################################################"<<endl;
        cout<<"#####                                                                         #####"<<endl;
        cout<<"#####         Change Login Info (1)                Delete Books (5)           #####"<<endl;
        cout<<"#####                                                                         #####"<<endl;
        cout<<"#####         Show Borrowed Books (2)              Delete Member (6)          #####"<<endl;
        cout<<"#####                                                                         #####"<<endl;
        cout<<"#####         Show Members borrowed books (3)      Change Book's Info (7)     #####"<<endl;
        cout<<"#####                                                                         #####"<<endl;
        cout<<"#####         Add Books (4)                        Show Members (8)           #####"<<endl;
        cout<<"#####                                                                         #####"<<endl;
        cout<<"#####                               Log Out (9)                               #####"<<endl;
        cout<<"#####                                                                         #####"<<endl;
        cout<<"###################################################################################"<<endl;
        cout<<"Please Enter A Number To Continue : ";

Menu5:
        int entery2;
        cin>> entery2;
        if(entery2==1){
Menu5_1:
            system("cls");
            cout<<"##########################################"<<endl;
            cout<<"#####       Change Username (1)      #####"<<endl;
            cout<<"#####                                #####"<<endl;
            cout<<"#####       Change Password (2)      #####"<<endl;
            cout<<"##########################################"<<endl;
            cout<<"Please Enter A Number To Continue : ";

            int entery3;
Menu5_2:
            cin>>entery3;

            if(entery3==1){
                system("cls");
                cout<<"***********************************"<<endl;
                cout<<"***  Enter Your New Username :  ***"<<endl;
                cout<<"***********************************"<<endl;
Menu5_3:
                cin>>admin.username;
                if(admin.username.length()<3){
                        cout<<"Your Username Have More Than 3 Length : ";
                        goto Menu5_3;
                }

                cout<<"Changed Successfully\n";
                system("pause");
                goto Menu5_1;
            }
            else if(entery3==2){
                system("cls");
                cout<<"***********************************"<<endl;
                cout<<"***  Enter Your New Password :  ***"<<endl;
                cout<<"***********************************"<<endl;
Menu5_4:
                cin>>admin.password;
                if(admin.password.length()<3){
                        cout<<"Your Password Have More Than 3 Length : ";
                        goto Menu5_4;
                }
                cout<<"Changed Successfully\n";
                system("pause");
                goto Menu4;
            }
            else{
                cout<<"Please Enter A Correct Number : ";
                goto Menu5_2;
            }
        }

        else if(entery2==2){
            int counter=0;
            for(int i=0 ; i<bookcounter ; i++){
                if(book[i].borrow==true){
                    cout<< book[i].name <<endl;
                    counter++;
                    }
            }
            if(counter==0){
                cout<<"None"<<endl;
                }
            system("pause");
            goto Menu4;
        }
        else if(entery2==3){
            checker = false;
            for(int i=0 ; i<membercounter ; i++){
                if(member[i].numborrowbook != 0){
                    cout<< member[i].name <<endl;
                    checker = true;
                }
            }
           if(checker==false){
            cout<<"No Member Has Borrowed Book \n";
           }
           system("pause");
           goto Menu4;
        }
        else if(entery2==4){
            if (bookcounter < 10) {
                book[bookcounter].bookid = "N0" + to_string(bookcounter+1);
            }
            else {
                book[bookcounter].bookid = "N" + to_string(bookcounter+1);
            }
            book[bookcounter].rate=0;
            cout<<"Enter The Book Name : ";
            getline(cin,book[bookcounter].name);
            getline(cin,book[bookcounter].name);
            cout<<"Enter The Book Author : ";
            getline(cin,book[bookcounter].author);
            cout<<"Enter The Book Subject : ";
            cin>> book[bookcounter].subject;
            book[bookcounter].borrow=false;
            cout<<"Added Successfully\n";
            bookcounter++;
            system("pause");
            goto Menu4;
        }
        else if(entery2==5){
            string idchecker;
            checker=false;
Menu6:
            cout<<"Enter The Book ID To Delete : ";
            cin>>idchecker;
            for(int i=0 ;i<bookcounter ; i++){
                if(idchecker==book[i].bookid){
                    for(int j=i ; j<bookcounter-1 ; j++){
                        book[j].bookid=book[j+1].bookid;
                        book[j].name=book[j+1].name;
                        book[j].author=book[j+1].author;
                        book[j].subject=book[j+1].subject;
                        book[j].borrow=book[j+1].borrow;
                    }
                        checker = true;
                        bookcounter--;
                        break;
                }
            }
            if(checker==false){
                cout<<"Wrong ID \nDo You Want To Try Again (Y/N) : ";
Menu6_1:
                cin>>enteryy;
                if(enteryy=='Y' || enteryy=='y') {
                    goto Menu6;
                }
                else if (enteryy=='N' || enteryy=='n'){
                    goto Menu4;
                }
                else {
                    cout<<"Wrong Input, Type \"Y\" Or \"N\" : ";
                    goto Menu6_1;
                }
            }
            cout<<"Deleted Successfully\n";
            system("pause");
            goto Menu4;
        }
        else if(entery2==6){
            string entery3;
Menu7:
            cout<<"Enter The Username Of Member : ";
            cin>>entery3;
            checker=false;
                for (int i=0 ; i<membercounter ; i++) {
                    if(entery3==member[i].username){
                        for(int j=i ; j<membercounter-1 ; j++){
                            member[j].name=member[j+1].name;
                            member[j].username=member[j+1].username;
                            member[j].password=member[j+1].password;
                            member[j].phonenumber=member[j+1].phonenumber;
                            member[j].nameborrowbook=member[j+1].nameborrowbook;
                            member[j].numborrowbook=member[j+1].numborrowbook;
                            member[j].joindate=member[j+1].joindate;
                        }
                        checker = true;
                        membercounter--;
                        break;
                    }
                }
                if (checker==false) {
                    cout<< "Wrong Username \nDo You Want To Try Again (Y/N) : ";
Menu7_1:
                    cin>>enteryy;
                    if(enteryy=='Y' || enteryy=='y') {
                        goto Menu7;
                    }
                    else if (enteryy=='N' || enteryy=='n'){
                        goto Menu4;
                    }
                    else {
                        cout<<"Wrong Input, Type \"Y\" Or \"N\" : ";
                        goto Menu7_1;
                    }
                }
                cout<<"Deleted Successfully"<<endl;
                system("pause");
                goto Menu4;
        }
        else if(entery2==7){
            string entery4;
            int entery5 , temp;
Menu8:
            cout<<"Please Enter A Book ID : ";
            cin>> entery4;
            checker=false;
            for(int i=0 ; i<bookcounter ; i++){
                    if(entery4==book[i].bookid){
                        temp=i;
                        checker=true;
                        break;
                    }
            }
            if(checker==false){
                cout<< "Wrong ID \nDo You Want To Try Again (Y/N) : ";
Menu8_1:
                cin>>enteryy;
                if(enteryy=='Y' || enteryy=='y') {
                    goto Menu8;
                }
                else if (enteryy=='N' || enteryy=='n'){
                    goto Menu4;
                }
                else {
                    cout<<"Wrong Input, Type \"Y\" Or \"N\" : ";
                    goto Menu8_1;
                }

            }

Menu9:
            system("cls");
            system("color 06");
            cout<<"#############################################"<<endl;
            cout<<"#####                                   #####"<<endl;
            cout<<"#####         Change Book ID (1)        #####"<<endl;
            cout<<"#####                                   #####"<<endl;
            cout<<"#####         Change Book Name (2)      #####"<<endl;
            cout<<"#####                                   #####"<<endl;
            cout<<"#####         Change Book Author (3)    #####"<<endl;
            cout<<"#####                                   #####"<<endl;
            cout<<"#####         Change Book Subject (4)   #####"<<endl;
            cout<<"#####                                   #####"<<endl;
            cout<<"#####             Return (5)            #####"<<endl;
            cout<<"#####                                   #####"<<endl;
            cout<<"#############################################"<<endl;
            cout<<"Please Enter A Number To Continue : ";
Menu10:
            cin>> entery5;

            if(entery5==1){
                cout<<"Please Enter A New ID : ";
                cin>> book[temp].bookid;
                cout<<"Changed Successfully \n";
                system("pause");
                goto Menu9;
            }
            else if(entery5==2){
                cout<<"Please Enter A Book Name : ";
                getline(cin,book[temp].name);
                getline(cin,book[temp].name);
                cout<<"Changed Successfully \n";
                system("pause");
                goto Menu9;
            }
            else if(entery5==3){
                cout<<"Please Enter A Author Name : ";
                getline(cin,book[temp].author);
                getline(cin,book[temp].author);
                cout<<"Changed Successfully \n";
                system("pause");
                goto Menu9;
            }
            else if(entery5==4){
                cout<<"Please Enter A Book's Subject : ";
                cin>> book[temp].subject;
                cout<<"Changed Successfully \n";
                system("pause");
                goto Menu9;
            }
            else if(entery5==5){
                goto Menu4;
            }
            else {
                cout << "Please Enter A Correct Number : ";
                goto Menu10;
            }

        }
        else if(entery2==8){
            system("cls");
            for(int i=0 ; i<membercounter ; i++){
                cout<<member[i].name<<endl;
                cout<<member[i].username<<endl;
                cout<<member[i].phonenumber<<endl<<endl;
                cout<<"  *****"<<endl<<endl;
            }
            system("pause");
            goto Menu4;
        }

        else if(entery2==9){
            goto Menu1;
        }
        else {
            cout << "Please Enter A Correct Number : ";
            goto Menu5;
        }
    }


    else if(entery==2){

            string use;
            string pass;
            int counter;
Menu10_1:
            system("cls");
            cout<<"***********************************************"<<endl;
            cout<<"*****     Please Enter Your Username :    *****"<<endl;
            cout<<"***********************************************"<<endl;
            cin>> use;

            cout<<"***********************************************"<<endl;
            cout<<"*****     Please Enter Your Password :    *****"<<endl;
            cout<<"***********************************************"<<endl;
            cin>> pass;

            checker = false;
            for(int i=0 ; i<membercounter ; i++){
                if(member[i].username == use && member[i].password == pass){
                    counter = i;
                    checker = true;
                    break;
                }
            }
            if(checker == false){
                cout<<endl<< "Wrong Username Or Password \nDo You Want To Try Again ? (Y/N) : ";
Menu10_1_1:
                cin>>enteryy;
                if(enteryy=='Y' || enteryy=='y') {
                    goto Menu10_1;
                }
                else if (enteryy=='N' || enteryy=='n'){
                    goto Menu1;
                }
                else {
                    cout<<"Wrong Input, Type \"Y\" Or \"N\" : ";
                    goto Menu10_1_1;
                }
            }
Menu10__1:
            system("cls");
            system("color 75");
            cout<<"############################################"<<endl;
            cout<<"#####                                  #####"<<endl;
            cout<<"#####       Change User Info (1)       #####"<<endl;
            cout<<"#####                                  #####"<<endl;
            cout<<"#####        Book Selection (2)        #####"<<endl;
            cout<<"#####                                  #####"<<endl;
            cout<<"#####      Show Borrowed Books (3)     #####"<<endl;
            cout<<"#####                                  #####"<<endl;
            cout<<"#####        Book Delivery (4)         #####"<<endl;
            cout<<"#####                                  #####"<<endl;
            cout<<"#####           Log Out (5)            #####"<<endl;
            cout<<"#####                                  #####"<<endl;
            cout<<"############################################"<<endl;
            cout<<"Please Enter A Number To Continue : ";
Menu10_2:
            int entery2;
            cin>> entery2;

            if(entery2==1){
Menu10_3:
                system("cls");
                system("color BD");
                cout<<"############################################"<<endl;
                cout<<"#####                                  #####"<<endl;
                cout<<"#####       Show Profile Info (1)      #####"<<endl;
                cout<<"#####                                  #####"<<endl;
                cout<<"#####        Change Username (2)       #####"<<endl;
                cout<<"#####                                  #####"<<endl;
                cout<<"#####        Change Password (3)       #####"<<endl;
                cout<<"#####                                  #####"<<endl;
                cout<<"#####       Change Phone Number (4)    #####"<<endl;
                cout<<"#####                                  #####"<<endl;
                cout<<"#####            Return (5)            #####"<<endl;
                cout<<"#####                                  #####"<<endl;
                cout<<"############################################"<<endl;
                cout<<"Please Enter A Number To Continue : ";
Menu10_4:
                int entery3;
                cin>> entery3;

                if(entery3==1){
                        system("cls");
                        cout<<"\t    \"Your Profile Info\""<<endl;
                        cout<<"\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\////////////////////////"<<endl;
                        cout<<"Your Name : "<<member[counter].name<<endl<<endl;
                        cout<<"Your Username : "<<member[counter].username<<endl<<endl;
                        cout<<"Your Password : ";
                        for (int i=1 ; i<=member[counter].password.length() ; i++) {
                            cout<<'*';
                        }

                        cout<<endl<<endl<<"Your Phone Number : "<<member[counter].phonenumber<<endl<<endl;
                        cout<<"The Number Of Borrowed Book : "<<member[counter].numborrowbook<<endl<<endl;
                        cout<<"The Name Of Borrowed Book : "<<member[counter].nameborrowbook<<endl<<endl;
                        cout<<"Register Date : "<<member[counter].joindate<<endl;
                        cout<<"\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\////////////////////////"<<endl<<endl;
                        system("pause");
                        goto Menu10_3;

                }
                else if(entery3==2){
                    system("cls");
                    cout<<"************************************************"<<endl;
                    cout<<"*****   Please Enter Your New Username :   *****"<<endl;
                    cout<<"************************************************"<<endl;

Menu10_5:
                    cin>> member[counter].username;
                    if(member[counter].username.length()<3){
                            cout<<"Your Username Have More Than 3 Length : ";
                            goto Menu10_5;
                    }
                    cout<<endl<<"   *Changed Successfully*\n";
                    system("pause");
                    goto Menu10_3;

                }
                else if(entery3==3){
                    string entery1;
                    system("cls");
                    cout<<"*******************************************************"<<endl;
                    cout<<"*****     Please Enter Your Current Password :    *****"<<endl;
                    cout<<"*******************************************************"<<endl;

Menu10_6:
                    cin>> entery1;
                    if(entery1 == member[counter].password){
                            cout<<"************************************************"<<endl;
                            cout<<"*****   Please Enter Your New Password :   *****"<<endl;
                            cout<<"************************************************"<<endl;

                            cin>> member[counter].password;
                    }
                    else{
                        cout<< "Wrong Password Try Again : \n";
                        goto Menu10_6;
                    }
                    cout<<endl<<"   *Changed Successfully*\n";
                    system("pause");
                    goto Menu10_3;

                }
                else if(entery3==4){
                    system("cls");
                    cout<<"*****************************************************"<<endl;
                    cout<<"*****   Please Enter Your New Phone Number :    *****"<<endl;
                    cout<<"*****************************************************"<<endl;

Menu10_7:
                    cin>> member[counter].phonenumber;
                    checker = false;
                    for(int i=0 ; i<member[counter].phonenumber.length() ; i++){
                        for(int j='a',k='A'; j<='z',k<='Z'; j++,k++){
                            if(member[counter].phonenumber[i]==j || member[counter].phonenumber[i]==k){
                                checker = true;
                                break;
                            }
                        }
                    }
                    if(checker == true){
                        cout<<"Please Enter Your Phone Number Correctly (Phone Number Must Be Without Character) : "<<endl;
                        goto Menu10_7;
                    }
                    else if(member[counter].phonenumber.length()<11){
                        cout<< "Wrong Phone Number (Phone Number Must Have At Least 11 Number) : "<<endl;
                        goto Menu10_7;
                    }
                    cout<<endl<<"   *Changed Successfully*\n";
                    system("pause");
                    goto Menu10_3;


                }
                else if(entery3==5){
                    goto Menu10__1;
                }
                else{
                    cout<< "Please Enter A Correct Number : ";
                    goto Menu10_4;
                }

            }

            else if(entery2==2){
                system("cls");
                system("color EC");
                cout<<"######################################"<<endl;
                cout<<"#####                            #####"<<endl;
                cout<<"#####      Simple Search (1)     #####"<<endl;
                cout<<"#####                            #####"<<endl;
                cout<<"#####     Advanced Search (2)    #####"<<endl;
                cout<<"#####                            #####"<<endl;
                cout<<"######################################"<<endl;
                cout<<"Please Enter A Number To Continue : ";
                int entery3;
Menu10_8:
                cin>>entery3;

                if(entery3==1){
Menu10_8_1:
                    system("cls");
                    cout<<"    \"Available Books\" \n"<<endl;
                    checker=false;
                    for(int i=0 ; i<bookcounter ; i++){
                            cout<<"  Name : "<<book[i].name<<endl;
                            cout<<"  Genre : "<<book[i].subject<<endl;
                            cout<<"  Rate : ";
                            if (book[i].rate == 0) {
                                cout<<"Not Rated"<<endl;
                            }
                            else {
                                cout<<book[i].rate/rater<<endl;
                            }
                            cout<<"  ID : "<<book[i].bookid<<endl<<endl;
                            checker=true;
                            cout<<"\t\\\\\\***///"<<endl<<endl;
                    }
                    if(checker==false){
                        cout<<"None..."<<endl;
                        system("pause");
                        goto Menu10__1;
                    }

                    string identery;
                    cout<< "Please Enter The ID Of The Book You Want : ";
Menu10_8_2:
                    cin>>identery;
                    checker = false;
                    for(int i=0 ; i<bookcounter ; i++){
                        if(identery == book[i].bookid) {
                            checker = true;
                            if (member[counter].numborrowbook == 3) {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"You Can't Borrow More Books (You Can Borrow Up to 3 Books In The Same Time)"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10__1;
                            }
                            else if(book[i].borrow == false) {
                                system("cls");
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;
                                cout<<"**** Borrowed Successfully ****"<<endl;
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;

                                book[i].borrow = true;
                                member[counter].numborrowbook++;
                                member[counter].nameborrowbook =  member[counter].nameborrowbook+book[i].name+"\t"+book[i].bookid+"\n";
                                system("pause");
                                goto Menu10__1;
                                break;
                            }
                            else {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"*** Already Borrowed, Please Choose Another book ***"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10_8_1;
                                break;
                            }
                        }

                    }
                    if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_8_2;
                    }


                }

                else if(entery3==2){

Menu10_8_3:
                    system("cls");
                    system("color 4F");
                    cout<<"####################################"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"#####      Scientific (1)      #####"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"#####        Drama (2)         #####"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"#####        Action (3)        #####"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"#####        Novel (4)         #####"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"#####      Historical (5)      #####"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"#####        Return (6)        #####"<<endl;
                    cout<<"#####                          #####"<<endl;
                    cout<<"####################################"<<endl;
                    cout<<"Please Select Your Favorite Genre : ";
                    int entery4;
Menu10_9:
                    cin>>entery4;
                    string entery;
                    if(entery4==1){
Menu10_9_1:
                        system("cls");
                        cout<<"\t\"Available Books\" \n"<<endl;
                        checker=false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].subject == "Scientific"){
                                cout<<" Name : "<<book[i].name;
                                cout<<"  Rate : ";
                                if (book[i].rate == 0) {
                                    cout<<"Not Rated"<<endl;
                                }
                                else {
                                    cout<<book[i].rate/rater<<endl;
                                }
                                cout<<" ID : "<<book[i].bookid<<endl<<endl;
                                checker=true;
                            }
                        }
                        if(checker==false){
                            cout<<"None..."<<endl;
                            system("pause");
                            goto Menu10_8_3;
                        }
                        cout<<"Please Enter The ID Of The Book You Want : ";
Menu10_9_2:
                        cin>>entery;
                        checker = false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].bookid == entery){
                                checker=true;
                                if (member[counter].numborrowbook == 3) {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"You Can't Borrow More Books (You Can Borrow Up to 3 Books In The Same Time)"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10__1;
                                }

                                else if (book[i].borrow == false) {
                                    system("cls");
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;
                                cout<<"**** Borrowed Successfully ****"<<endl;
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;

                                book[i].borrow = true;
                                member[counter].numborrowbook++;
                                member[counter].nameborrowbook =  member[counter].nameborrowbook+book[i].name+"\t"+book[i].bookid+"\n";
                                system("pause");
                                goto Menu10__1;
                                break;
                                }
                                else {
                                    system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"*** Already Borrowed, Please Choose Another book ***"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10_9_1;
                                break;
                                }
                            }
                        }
                        if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_9_2;
                        }
                    }
                    else if(entery4==2){
Menu10_9_3:
                        system("cls");
                        cout<<"\t\"Available Books\" \n"<<endl;
                        checker=false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].subject== "Drama"){
                                cout<<" Name : "<<book[i].name;
                                cout<<"  Rate : ";
                                if (book[i].rate == 0) {
                                    cout<<"Not Rated"<<endl;
                                }
                                else {
                                    cout<<book[i].rate/rater<<endl;
                                }
                                cout<<" ID : "<<book[i].bookid<<endl<<endl;
                                checker=true;
                            }
                        }
                        if(checker==false){
                            cout<<"None..."<<endl;
                            system("pause");
                            goto Menu10_8_3;
                        }

                        cout<<"Please Enter The ID Of The Book You Want : ";
Menu10_9_4:
                        cin>>entery;
                        checker = false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].bookid == entery){
                                checker=true;
                                if (member[counter].numborrowbook == 3) {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"You Can't Borrow More Books (You Can Borrow Up to 3 Books In The Same Time)"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10__1;
                                }

                                else if (book[i].borrow == false) {
                                    system("cls");
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;
                                cout<<"**** Borrowed Successfully ****"<<endl;
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;

                                book[i].borrow = true;
                                member[counter].numborrowbook++;
                                member[counter].nameborrowbook =  member[counter].nameborrowbook+book[i].name+"\t"+book[i].bookid+"\n";
                                system("pause");
                                goto Menu10__1;
                                break;
                                }
                                else {
                                    system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"*** Already Borrowed, Please Choose Another book ***"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10_9_3;
                                break;
                                }
                            }
                        }
                        if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_9_4;
                        }
                    }
                    else if(entery4==3){
Menu10_9_5:
                        system("cls");
                        cout<<"\t\"Available Books\" \n"<<endl;
                        checker=false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].subject== "Action"){
                                cout<<" Name : "<<book[i].name;
                                cout<<"  Rate : ";
                                if (book[i].rate == 0) {
                                    cout<<"Not Rated"<<endl;
                                }
                                else {
                                    cout<<book[i].rate/rater<<endl;
                                }
                                cout<<" ID : "<<book[i].bookid<<endl<<endl;
                                checker=true;
                            }
                        }
                        if(checker==false){
                            cout<<"None..."<<endl;
                            system("pause");
                            goto Menu10_8_3;
                        }
                        cout<<"Please Enter The ID Of The Book You Want : ";
Menu10_9_6:
                        cin>>entery;
                        checker = false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].bookid == entery){
                                checker=true;
                                if (member[counter].numborrowbook == 3) {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"You Can't Borrow More Books (You Can Borrow Up to 3 Books In The Same Time)"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10__1;
                                }

                                else if (book[i].borrow == false) {
                                    system("cls");
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;
                                cout<<"**** Borrowed Successfully ****"<<endl;
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;

                                book[i].borrow = true;
                                member[counter].numborrowbook++;
                                member[counter].nameborrowbook =  member[counter].nameborrowbook+book[i].name+"\t"+book[i].bookid+"\n";
                                system("pause");
                                goto Menu10__1;
                                break;
                                }
                                else {
                                    system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"*** Already Borrowed, Please Choose Another book ***"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10_9_5;
                                break;
                                }
                            }
                        }
                        if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_9_6;
                        }

                    }
                    else if(entery4==4){
Menu10_9_7:
                        system("cls");
                        cout<<"\t\"Available Books\" \n"<<endl;
                        checker=false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].subject== "Novel"){
                                cout<<" Name : "<<book[i].name;
                                cout<<"  Rate : ";
                                if (book[i].rate == 0) {
                                    cout<<"Not Rated"<<endl;
                                }
                                else {
                                    cout<<book[i].rate/rater<<endl;
                                }
                                cout<<" ID : "<<book[i].bookid<<endl<<endl;
                                checker=true;
                            }
                        }
                        if(checker==false){
                            cout<<"None..."<<endl;
                            system("pause");
                            goto Menu10_8_3;
                        }
                        cout<<"Please Enter The ID Of The Book You Want : ";
Menu10_9_8:
                        cin>>entery;
                        checker = false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].bookid == entery){
                                checker=true;
                                if (member[counter].numborrowbook == 3) {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"You Can't Borrow More Books (You Can Borrow Up to 3 Books In The Same Time)"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10__1;
                                }

                                else if (book[i].borrow == false) {
                                    system("cls");
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;
                                cout<<"**** Borrowed Successfully ****"<<endl;
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;

                                book[i].borrow = true;
                                member[counter].numborrowbook++;
                                member[counter].nameborrowbook =  member[counter].nameborrowbook+book[i].name+"\t"+book[i].bookid+"\n";
                                system("pause");
                                goto Menu10__1;
                                break;
                                }
                                else {
                                    system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"*** Already Borrowed, Please Choose Another book ***"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10_9_7;
                                break;
                                }
                            }
                        }
                        if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_9_8;
                        }

                    }
                    else if(entery4==5){
Menu10_9_9:
                        system("cls");
                        cout<<"\t\"Available Books\" \n"<<endl;
                        checker=false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].subject== "Historical"){
                                cout<<" Name : "<<book[i].name;
                                cout<<"  Rate : ";
                                if (book[i].rate == 0) {
                                    cout<<"Not Rated"<<endl;
                                }
                                else {
                                    cout<<book[i].rate/rater<<endl;
                                }
                                cout<<" ID : "<<book[i].bookid<<endl<<endl;
                                checker=true;
                            }
                        }
                        if(checker==false){
                            cout<<"None..."<<endl;
                            system("pause");
                            goto Menu10_8_3;
                        }
                        cout<<"Please Enter The ID Of The Book You Want : ";
Menu10_9_10:
                        cin>>entery;
                        checker = false;
                        for(int i=0 ; i<bookcounter ; i++){
                            if(book[i].bookid == entery){
                                checker=true;
                                if (member[counter].numborrowbook == 3) {
                                system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"You Can't Borrow More Books (You Can Borrow Up to 3 Books In The Same Time)"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10__1;
                                }

                                else if (book[i].borrow == false) {
                                    system("cls");
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;
                                cout<<"**** Borrowed Successfully ****"<<endl;
                                cout<<"***^^^^^^^^^^*****^^^^^^^^^^***"<<endl;

                                book[i].borrow = true;
                                member[counter].numborrowbook++;
                                member[counter].nameborrowbook =  member[counter].nameborrowbook+book[i].name+"\t"+book[i].bookid+"\n";
                                system("pause");
                                goto Menu10__1;
                                break;
                                }
                                else {
                                    system("cls");
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl;
                                cout<<"*** Already Borrowed, Please Choose Another book ***"<<endl;
                                cout<<"***^^^^^^^^^^^^^^^^^^^*****^^^^^^^^^^^^^^^^^^^^^^***"<<endl<<endl;
                                system("pause");
                                goto Menu10_9_9;
                                break;
                                }
                            }
                        }
                        if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_9_10;
                        }

                    }

                    else if (entery4 == 6) {
                        goto Menu10__1;
                    }

                    else {
                    cout<< "Please Enter A Correct Number : ";
                    goto Menu10_9;
                    }
                }
                else{
                    cout<< "Please Enter A Correct Number : ";
                    goto Menu10_8;
                }

            }
            else if(entery2==3){
                if (member[counter].nameborrowbook =="" ) {
                    cout<<endl<<"You Haven't Borrowed Any Books Yet..."<<endl<<endl;
                    system("pause");
                    goto Menu10__1;
                }
                cout<<endl<<member[counter].nameborrowbook<<endl;
                system("pause");
                goto Menu10__1;
            }
            else if(entery2==4){
                if (member[counter].numborrowbook ==0 ) {
                    cout<<endl<<"You Haven't Borrowed Any Books Yet..."<<endl<<endl;
                    system("pause");
                    goto Menu10__1;
                }
                else {
                    system("cls");
                    string entery;
                    cout<<"   \"Your Book/s\""<<endl<<endl;
                    cout<<member[counter].nameborrowbook<<endl;
                    cout<<"Which Of The Above Book/s Do You Want To Deliver Back (Enter The ID): ";
Menu10_10:
                    cin>>entery;
                    checker = false;
                    int temp;
                    for(int i=0 ; i<bookcounter ; i++){
                        if(entery == book[i].bookid){
                            temp=i;
                            string temp = book[i].name+"\t"+book[i].bookid+"\n";
                            book[i].borrow = false;
                            member[counter].numborrowbook--;
                            size_t ind = member[counter].nameborrowbook.find(temp);
                            if (ind != string::npos) {
                                member[counter].nameborrowbook.erase(ind , temp.length());
                            }
                            checker = true;
                            break;
                        }
                    }
                    if (checker == false) {
                        cout<<"Wrong ID, Please Enter A Correct ID : ";
                        goto Menu10_10;
                    }

                    cout<<endl<<"    *Delivered Successfully*"<<endl<<endl;
                    cout<<"Rate This Book From 1 to 5 : ";
                    int temporary;
                    cin>>temporary;
                    book[temp].rate += temporary;
                    cout<<endl<<"    *Thanks For Your Rating*"<<endl<<endl;
                    rater++;
                    system("pause");
                    goto Menu10__1;
                }
            }
            else if(entery2==5){
                goto Menu1;
            }
            else {
                cout<< "Please Enter A Correct Number : ";
                goto Menu10_2;
            }

    }
    else if(entery==3){
        system("cls");

        cout<<"***************************************************"<<endl;
        cout<<"*****   Enter Your First Name & Last Name :   *****"<<endl;
        cout<<"***************************************************"<<endl;

Menu11:
        getline(cin,member[membercounter].name);
        getline(cin,member[membercounter].name);
        for(int i=0 ; i<member[membercounter].name.length() ; i++){
            char ch;
            ch = member[membercounter].name[i];
            switch (ch) {
            case '0':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '1':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '2':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '3':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '4':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '5':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '6':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '7':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '8':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            case '9':
                cout<<"Please Enter Your Name Correctly : ";
                goto Menu11;
                break;
            default:
                break;
            }
        }

        cout<<"************************************************"<<endl;
        cout<<"*****     Please Enter An Username :       *****"<<endl;
        cout<<"************************************************"<<endl;

Menu12:
        cin>> member[membercounter].username;
        int counter2=0;
        for(int z=0 ; z<membercounter ; z++){
                if(member[membercounter].username == member[z].username){
                    cout<<"Duplicate Username, Try Again : ";
                    goto Menu12;
                }
                else{
                    for(int i=0 ; i<member[membercounter].username.length() ; i++){
                        for (int j='a',k='A' ; j <= 'z',k<='Z' ; j++,k++) {
                            if (member[membercounter].username[i] == j || member[membercounter].username[i]==k) {
                                counter2++;
                                break;
                            }
                        }
                    }

                    if(member[membercounter].username.length()<3){
                        cout<<"Your Username Have More Than 3 Length : ";
                        goto Menu12;
                    }
                    if(counter2 < 3){
                        cout<<"Please Enter At Least 3 Characters : ";
                        goto Menu12;
                    }
                }
        }

        cout<<"*******************************************"<<endl;
        cout<<"*****       Enter A Password :        *****"<<endl;
        cout<<"*******************************************"<<endl;

Menu13:
        cin>> member[membercounter].password;

        if(member[membercounter].password.length() < 3){
            cout<<"Your Password Have More Than 3 Length : "<<endl;
            goto Menu13;
        }

        cout<<"**********************************************"<<endl;
        cout<<"*****      Enter Your Phone Number :     *****"<<endl;
        cout<<"**********************************************"<<endl;

Menu14:
        cin>> member[membercounter].phonenumber;
        bool checker2=false;
        checker = false;
        for(int i=0 ; i<member[membercounter].phonenumber.length() ; i++){
            for(int j='a',k='A' ; j<='z',k<='Z' ; j++,k++){
                if(member[membercounter].phonenumber[i]==j || member[membercounter].phonenumber[i]==k){
                    checker = true;
                    break;
                }
            }
        }
        if(checker == true){
            cout<<"Please Enter Your Phone Number Correctly (Phone Number Must Be Without Character) : "<<endl;
            goto Menu14;
        }
        if(member[membercounter].phonenumber.length()<11){
            cout<< "Wrong Phone Number (Phone Number Must Have At Least 11 Number) : "<<endl;
            goto Menu14;
        }


        member[membercounter].numborrowbook=0;

        time_t times=time(0);
        char * string_time=ctime(&times);
        member[membercounter].joindate=string_time;

        cout<<"\n         *Sign Up Successfully* \n";
        system("pause");
        system("cls");
        goto Menu1;
    }
    else if (entery==4){
        system("cls");
        system("color 71");
        cout<<"#############################################"<<endl;
        cout<<"#####     Thanks For Using My Library   #####"<<endl;
        cout<<"#############################################"<<endl;

        cout<<endl<<" *Programed By : AHZ*"<<endl;
        cout<<" *With The Help Of : SSS*"<<endl<<endl;
        system("pause");
        return 0;
    }
    else {cout << "Please Enter A Correct Number : ";
    goto Menu2;
    }

}
