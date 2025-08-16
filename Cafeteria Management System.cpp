#include <iostream>
using namespace std;

int main() {
    float total = 0.0;

    cout << "Welcome to Engineer's Cafeteria!" << endl;
    method:
    cout<<"Do you want dinning or takeaway? (0 for Dinning and 1 for take away)"<<endl;
   int choose;
//    cin>>choose;

    while (!(cin >> choose) || choose < 0 || choose > 1) {
        cout << "Error: Enter a number 0 or 1: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choose){
    	case 0:
    	cout<<"Come Here, This table is perfect for you"<<endl;
		break;
		case 1:
		cout<<"Come here on Counter Section"<<endl;
		break;
		default:
			cout<<"Invalid choise";
	
	}

    Menu:
    cout<<endl;
    cout << "Here's our Menu Section" << endl;
    cout << "1. Starter" << endl;
    cout << "2. Beverage" << endl;
    cout << "3. Desserts" << endl;
    cout << "4. BBQ" << endl;
    cout << "5. Fast Food" << endl;
    cout << "6. Special Deals "<<endl;
    cout<<endl;
validchoice:
    int choice;
    cout << "Enter your choice (1-6): ";
   
    
    while (!(cin >> choice) || choice < 1 || choice > 6) {
        cout << "Error: Enter a number between (1 and 6); ";
        cin.clear();
        cin.ignore(123, '\n');
    }

    switch (choice) {
        case 1:
            cout << "You selected Starter" << endl;
            cout << "1. Soup 		- 	250 Rs" << endl;
            cout << "2. Salad 		-	200 Rs" << endl;
            cout << "3. Garlic Bread 	- 	350 Rs" << endl;
            cout << "4. Spring Rolls 	-	400 Rs" << endl;
            cout << "5. Chicken Wings 	-	450 Rs" << endl;
            cout<<endl;
            entry1:
            cout << "Enter your choice (1-5): ";
            while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Error: Enter a number between 1 and 5: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choice){
            case 1:
                total += 250;
                break;
            case 2:
                total += 200;
                break;
		 	 case 3:
                total += 350;
                break;
            case 4:
                total += 400;
                break;
            case 5:
                total += 450;
                break;
               default:
                	cout<<"You gave wrong entry"<<endl;
                	
				}
	
            break;
            
            
        case 2:
            cout << "You selected Beverage" << endl;
            cout << "1. Coffee 		-	300 Rs" << endl;
            cout << "2. Tea 			- 	150 Rs" << endl;
            cout << "3. Soft drinks 		-	200 Rs" << endl;
            cout << "4. Fruit juices 	- 	400 Rs" << endl;
            cout << "5. Milkshakes 		-	600 Rs" << endl;
            cout<<endl;
            entry2:
			cout << "Enter your choice (1-5): ";
           while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Error: Enter a number between 1 and 5: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choice){
            case 1:
                total += 300;
                break;
            case 2:
                total += 150;
                break;
		 	 case 3:
                total += 200;
                break;
            case 4:
                total += 400;
                break;
            case 5:
                total += 600;
                break;
               default:
                	cout<<"You gave wrong entry"<<endl;
                	
				}
            break;
            
            
        case 3:
            cout << "You selected Desserts" << endl;
            cout << "1. Cake 	- 	1400 Rs" << endl;
            cout << "2. Ice Cream 	- 	400 Rs" << endl;
            cout << "3. Pie 		- 	1200 Rs" << endl;
            cout << "4. Pudding 	- 	500 Rs" << endl;
            cout << "5. Cookies 	- 	200 Rs" << endl;
            cout<<endl;
            entry3:
			cout << "Enter your choice (1-5): ";
           while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Error: Enter a number between 1 and 5: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choice){
            case 1:
                total += 1400;
                break;
            case 2:
                total += 400;
                break;
		 	 case 3:
                total += 1200;
                break;
            case 4:
                total += 500;
                break;
            case 5:
                total += 200;
                break;
               default:
                	cout<<"You gave wrong entry"<<endl;
                	
				}
            break;
            
            
        case 4:
            cout << "You selected BBQ" << endl;
            cout << "1. Chicken Tikka 	- 	350 Rs" << endl;
            cout << "2. Seekh Kebab 		- 	150 Rs" << endl;
        	cout << "3. Boti Kebab 		- 	250 Rs" << endl;
            cout << "4. Grilled Fish 	- 	600 Rs" << endl;
            cout << "5. BBQ Wings 		- 	400 Rs" << endl;
            cout<<endl;
            entry4:
            cout << "Enter your choice (1-5): ";
            while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Error: Enter a number between 1 and 5: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choice){
            case 1:
                total += 350;
                break;
            case 2:
                total += 150;
                break;
		 	 case 3:
                total += 250;
                break;
            case 4:
                total += 600;
                break;
            case 5:
                total += 400;
                break;
               default:
                	cout<<"You gave wrong entry"<<endl;
                	
				}
            break;
            
            
        case 5:
            cout << "You selected Fast Food" << endl;
            cout << "1. Chicken Burger	- 	600 Rs" << endl;
            cout << "2. Beef Burger		- 	800 Rs" << endl;
            cout << "3. Chicken Sandwich	-	300 Rs" << endl;
            cout << "4. Cheese Pizza		- 	2500 Rs" << endl;
            cout << "5. French Fries		- 	250 Rs" << endl;
            cout<<endl;
            entry5:
			cout << "Enter your choice (1-5): ";
          while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Error: Enter a number between 1 and 5: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choice){
            case 1:
                total += 600;
                break;
            case 2:
                total += 800;
                break;
		 	 case 3:
                total += 300;
                break;
            case 4:
                total += 2500;
                break;
            case 5:
                total += 250;
                break;
               default:
                	cout<<"You gave wrong entry"<<endl;
                	
				}
            break;
            
            
            case 6:
            cout << "You selected Special Deals" << endl;
            cout << "1. 1 Donner Pizza + 1 Beef Burger + 1 Fries + 1 Ltr Drink 		-	 3000 Rs" << endl;
            cout << "2. 4 Zinger Burgers + 2 Small Cheese Pizza	 			-	 2800 Rs" << endl;
            cout << "3. 2 Shawarma + 2 Chiken burger + 1 medium Pizza 			-	 2300 Rs" << endl;
            cout << "4. 1 Beef Steak + 2 large Pizza + 1 Ltr Drink				-	 3500 Rs" << endl;
            cout << "5. 1 Salmon + 2 Sandwich + 2 Zinger Burger 	 			- 	 2000 Rs" << endl;
            cout<<endl;
            entry6:
			cout << "Enter your choice (1-5): ";
            while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Error: Enter a number between 1 and 5: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (choice){
            case 1:
                total += 3000;
                break;
            case 2:
                total += 2800;
                break;
		 	 case 3:
                total += 2300;
                break;
            case 4:
                total += 3500;
                break;
            case 5:
                total += 2000;
                break;
               default:
                	cout<<"You gave wrong entry"<<endl;
                	
				}
            break;
        default:
            cout << "Invalid choice!" << endl;
            cout<<"please select valid choice"<<endl;
            goto validchoice;
    }

  char select;
  options:
cout << "Do you want to buy something else? (y/n): ";
while (!(cin >> select) ||( select!='y'&& select!='Y' && select!='N' && select != 'n')) {
        cout << "Error: Enter a (y/n): ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    switch (select){
    	case 'y':
    		case 'Y':
    			goto Menu;
    			break;
    			case 'n':
    				case 'N':
    					cout << "Your total bill is: " << total << " Rs" << endl;
    cout<<endl;
    cout << "Select payment method: " << endl;
        cout << "1. Cash" << endl;
        cout << "2. Credit Card" << endl;
        cout << "3. Mobile Payment" << endl;
payment:
        int paymentOption;
        cout << "Enter your choice (1-3): ";
        cin >> paymentOption;
        cout<<endl;
        
	while (!(cin >> paymentOption) || paymentOption < 1 || paymentOption > 3) {
        cout << "Error: Enter a number between 1 and 3: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
       
        switch (paymentOption) {
            case 1:
                cout << "Please pay " << total << " Rs in cash. " << endl;
                break;
            case 2:
                cout << "Please swipe your credit card to pay " << total << " Rs. " << endl;
                break;
            case 3:
                cout << "Please make a mobile payment of " << total << " Rs." << endl;
                break;
            default:
                cout << "Invalid payment option!" << endl;
                goto payment;
    	
	}
}

        
        int rate;

    cout << "Rate our service out of 10: ";
    while (!(cin >> rate) || rate < 1 || rate > 10) {
        cout << "Error: Enter a number between 1 and 10: ";
        cin.clear();
        cin.ignore(123, '\n');
    }
    cout<<endl;
    switch (rate){
    	case 1:
    	   cout << "We will strive to improve our services." << endl;
    	   break;
    	   case 2:
    	   cout << "We will strive to improve our services." << endl;
    	   break;
    	   case 3:
    	   cout << "We will strive to improve our services." << endl;
    	   break;
    	   case 4:
    	   cout << "We will strive to improve our services." << endl;
    	   break;
    	   case 5:
    	   cout << "We will strive to improve our services." << endl;
    	   break;
    	   case 6:
    	   cout << "We appreciate your feedback. Thank you!" << endl;
    	   break;
    	   case 7:
    	   cout << "We appreciate your feedback. Thank you!" << endl;
    	   break;
    	   case 8:
    	   cout << "We appreciate your feedback. Thank you!" << endl;
    	   break;
    	   case 9:
    	   cout << "We appreciate your feedback. Thank you!" << endl;
    	   break;
    	   case 10:
    	   cout << "We appreciate your feedback. Thank you!" << endl;
    	   break;
    	   default:
    	   	cout<<"invalid"<<endl;
	}


cout<<endl;
cout << "Thank you for visiting Engineer's Cafeteria!" << endl;

    return 0;
}

