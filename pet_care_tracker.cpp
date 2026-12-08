#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//(Max Amount of Pets you can log)
const int MAX_PETS = 50;

// (Menu Display)
void displayMenu();
int getMenuChoice();
void addPet(string names[], string species[], int feedInterval[], int hoursSinceFeed[], int medsDue[], int &count);
void feedPet(string names[], int hoursSinceFeed[], int count);
void giveMeds(string names[], int medsDue[], int count);
void showAllPets(const string names[], const string species[], const int feedInterval[], const int hoursSinceFeed[], const int medsDue[], int count);

int main() 
{
    string names[MAX_PETS];
    string species[MAX_PETS];
    int feedInterval[MAX_PETS];
    int hoursSinceFeed[MAX_PETS];
    int medsDue[MAX_PETS];      // 1 = medication pending, 0 = none
    int count = 0;
    int choice;
    
    do 
    {
        displayMenu();
        choice = getMenuChoice();

        if (choice == 1) 
        {
            addPet(names, species, feedInterval, hoursSinceFeed, medsDue, count);
        } else if (choice == 2) 
        {
            feedPet(names, hoursSinceFeed, count);
        } else if (choice == 3) 
        {
            giveMeds(names, medsDue, count);
        } else if (choice == 4) 
        {
            showAllPets(names, species, feedInterval, hoursSinceFeed, medsDue, count);
        } else if (choice == 5) 
        {
            cout << "\nGoodbye! Take care of those pets.\n";
        } else 
        {
            cout << "\nInvalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
    void displayMenu()
    {
    cout << "\n===== PET CARE TRACKER =====\n";
    cout << "1. Add a pet\n";
    cout << "2. Log a feeding\n";
    cout << "3. Give medication\n";
    cout << "4. Show all pets\n";
    cout << "5. Exit\n";
    cout << "Choose an option (1-5): ";
     }

int getMenuChoice() 
{
    string input;
    cin >> input;

    if (input == "1") 
    {
        return 1;
    } else if (input == "2") 
    {
        return 2;
    } else if (input == "3") 
    {
        return 3;
    } else if (input == "4") 
    {
        return 4;
    } else if (input == "5") 
    {
        return 5;
    } else 
    {
        return 0; // 0 means invalid choice
    }
}

void addPet(string names[], string species[], int feedInterval[], int hoursSinceFeed[], int medsDue[], int &count)
{
    if (count >= MAX_PETS) 
    {
        cout << "\nError: pet list is full.\n";
        return;
    }

    string name;
    string kind;
    int interval = 0;
    int since = 0;
    int medAnswer = 0;

    cout << "Enter pet name (no spaces, e.g., Luna): ";
    cin >> name;

    cout << "Enter species (e.g., dog, cat, hamster): ";
    cin >> kind;

    cout << "Feed every how many hours? (must be 1 or more): ";
    cin >> interval;
    if (interval < 1) 
    {
        cout << "\nError: interval must be 1 or more. Pet not added.\n";
        return;
    }
    cout << "How many hours since last feeding? (0 or more): ";
    cin >> since;
    if (since < 0) 
    {
        cout << "\nError: hours since must be 0 or more. Pet not added.\n";
        return;
    }
    
    cout << "Is medication due? (1 = yes, 0 = no): ";
    cin >> medAnswer;
    if (medAnswer != 0 && medAnswer != 1) 
    {
        cout << "\nError: medication answer must be 0 or 1. Pet not added.\n";
        return;
    }
    
    names[count] = name;
    species[count] = kind;
    feedInterval[count] = interval;
    hoursSinceFeed[count] = since;
    medsDue[count] = medAnswer;
    count++;
    cout << "\nAdded '" << name << "' the " << kind << ".\n";
}
void feedPet(string names[], int hoursSinceFeed[], int count)
{
    if (count == 0) 
    {
        cout << "\nNo pets recorded yet.\n";
        return;
    }
    string target;
    cout << "Which pet did you feed? ";
    cin >> target;

    for (int i = 0; i < count; i++) 
    {
        if (names[i] == target) 
        {
            hoursSinceFeed[i] = 0;
            cout << "\n'" << names[i] << "' marked as fed (timer reset).\n";
            return;
        }
    }
    cout << "\nPet '" << target << "' not found.\n";
}

void giveMeds(string names[], int medsDue[], int count)
{
    if (count == 0) 
    {
        cout << "\nNo pets recorded yet.\n";
        return;
    }

    string target;
    cout << "Which pet got medication? ";
    cin >> target;

    for (int i = 0; i < count; i++) 
    {
        if (names[i] == target) 
        {
            if (medsDue[i] == 1) 
            {
                medsDue[i] = 0;
                cout << "\nMedication for '" << names[i] << "' marked as given.\n";
            } else 
            {
                cout << "\n'" << names[i] << "' has no medication pending.\n";
            }
            return;
        }
    }
    cout << "\nPet '" << target << "' not found.\n";
}

void showAllPets(const string names[], const string species[], const int feedInterval[], const int hoursSinceFeed[], const int medsDue[], int count) 
{
    if (count == 0) 
    {
        cout << "\nNo pets recorded yet.\n";
        return;
    }

    cout << "\n|--- All Pets ---|\n";
    cout << "Name\tSpecies\tFeedEve\tHrsSince\tMeds\tFeeding Status\n";
    
    for (int i = 0; i < count; i++) 
    {
        string feedStatus;
        if (hoursSinceFeed[i] > feedInterval[i]) 
        {
            feedStatus = "OVERDUE by " + to_string(hoursSinceFeed[i] - feedInterval[i]) + "h";
        } else if (hoursSinceFeed[i] == feedInterval[i]) 
        {
            feedStatus = "    FEED NOW";
        } else 
        {
            feedStatus = "OK (" + to_string(feedInterval[i] - hoursSinceFeed[i]) + "h left)";
        }

        string medsLabel;
        if (medsDue[i] == 1) 
        {
            medsLabel = "    YES";
        } else 
        {
            medsLabel = "    no";
        }

        cout << names[i] << "\t"
             << species[i] << "\t"
             << feedInterval[i] << "\t"
             << hoursSinceFeed[i] << "\t"
             << medsLabel << "\t"
             << feedStatus << "\n";
    }
}
