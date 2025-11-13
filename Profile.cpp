#include<iostream>
using namespace std;

int main ()
{
    //Declaration of variables
    string firstName,lastName,fullName,nickName,favoriteMeal,favoriteMovie,reasonForThisClass;

    cout<<"Enter first name:\n";
    cin>> firstName;

    cout<<"Enter last name:\n";
    cin>> lastName;

    fullName= firstName + " " + lastName; // Combine first and last names

    cout<<"What nickname do you go by?\n";
    cin>> nickName;

    cout<<"What is your Favorite meal?\n";
    cin >> favoriteMeal;
    getline(cin, favoriteMeal); // to consume the newline character left by previous cin

    cout<<"What is your favorite movie?\n";
    cin >> favoriteMovie;
    getline(cin, favoriteMovie); 

    cout<<"Why are you in this class?\n";
    cin >> reasonForThisClass;
    getline(cin, reasonForThisClass); 




   // Prepare profile info
    string line1 = "First Name: " + firstName;
    string line2 = "Last Name: " + lastName;
    string line3 = "Full Name: " + fullName;
    string line4 = "Also known As: " + nickName;
    string line5 = "Favorite Meal: " + favoriteMeal;
    string line6 = "Favorite Movie: " + favoriteMovie;
    string line7 = "Why I am in this class: " + reasonForThisClass;

    // Find the longest line to size the box
    int maxLength = line1.length();
    string lines[] = {line1, line2, line3, line4, line5, line6 , line7};

    for (string line : lines) {
        if (line.length() > maxLength)
            maxLength = line.length();
    }

    // Print the box top border
    cout << "\n+" << string(maxLength + 2, '=') << "+\n";

    // Print title
    string title = fullName + " Profile";
    int padding = (maxLength - title.length()) / 2;
    cout << "| " << string(padding, ' ') << title
         << string(maxLength - title.length() - padding, ' ') << " |\n";

    // Separator line
    cout << "+" << string(maxLength + 2, '=') << "+\n";

    // Print profile details inside the box
    for (string line : lines) {
        cout << "| " << line
             << string(maxLength - line.length(), ' ') << " |\n";
    }

    // Print the bottom border
    cout << "+" << string(maxLength + 2, '=') << "+\n";




}