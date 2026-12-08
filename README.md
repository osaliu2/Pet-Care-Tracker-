# Pet-Care-Tracker-
A pet care log for someone with multiple pets. you can track each pet's feeding schedule, and medications due. 

**Pet Care Tracker**

**Student Name:** Oluwaferanmi Daniel Saliu
**Project Purpose**
The Pet Care Tracker is a C++ program designed for a pet owner with multiple animals. It solves the problem of forgetting feeding schedules and medication doses by keeping track of when each pet was last fed and whether they have pending medication. 
**Three Main Features**
1. **Add a Pet:** Log a pet's name, species, required feeding interval (in hours), hours since their last meal, and whether they need medication.
2. **Log a Feeding:** Search for a pet by name and reset their "hours since fed" timer to 0.
3. **Give Medication:** Search for a pet by name and mark their pending medication as given. 

Course Concepts Used
This project demonstrates the following course topics:
* **Data, input, and expressions:** Using strings for names/species, integers for hours and intervals, receiving user input via `cin`, and printing formatted output.
* **Decisions and input validation:** Using `if/else if/else` chains to validate menu choices and rejecting invalid hours/intervals. 
* **Repetition structures:** Using a `do while` loop for the main menu so it repeats until the user chooses to exit. Using `for` loops to search through the arrays and display all pets.
* **Arrays and searching:** Using parallel arrays (`names`, `species`, `feedInterval`, `hoursSinceFeed`, `medsDue`) to store related data, and using linear search (`for` loop) to find specific pets when feeding or giving meds.

**Instructions for Compiling and Running**
1. Open your C++ IDE (or go to cpp.sh).
2. Copy and paste the entire contents of the `.cpp` source file.
3. Click **Compile** (or **Run**).
4. Follow the on-screen menu prompts (enter numbers 1-5 to navigate).

**Sample Inputs and Expected Results**
**Test Case 1: Adding a pet**
* **Input:** `1` (Add), `Luna` (Name), `Dog` (Species), `8` (Feed Interval), `3` (Hours Since), `0` (Meds).
* **Expected Result:** Program says "Added 'Luna' the Dog."

**Test Case 2: Viewing all pets**
* **Input:** `4` (Show all)
* **Expected Result:** Displays a table with Luna, Dog, 8, 3, no, and "OK (5h left)".

**Test Case 3: Logging a feeding**
* **Input:** `2` (Feed), `Luna` 
* **Expected Result:** Program says "'Luna' marked as fed (timer reset)."

**Test Case 4: Invalid input validation**
* **Input:** `1` (Add), `Milo` (Name), `Cat` (Species), `-5` (Interval).
* **Expected Result:** Program prints an error ("interval must be 1 or more") and the pet is NOT added.

**Test Case 5: Invalid menu option**
* **Input:** `hello` or `9`
* **Expected Result:** Program prints "Invalid choice. Try again." and safely re-displays the menu without crashing.

**Known Limitations**
* **No permanent data saving:** Data is stored in memory. If the program is closed, all pets are lost.
* **Maximum 50 pets:** The arrays are set to a maximum of 50 (`MAX_PETS`). 
* **No spaces in names:** Because the program uses `cin >> name;`, it stops reading at spaces. A pet cannot be named "Mr. Whiskers" (it would have to be "MrWhiskers").
* **Case sensitivity:** Searching for a pet is case-sensitive. Searching for "luna" will not find "Luna".
* **Does not read real-world time:** The user must manually input how many hours it has been since the last feeding.

## Sources and Assistance Used
* **Course materials:** Class Exercises on loops, arrays, and functions.
* **Documentation:** cpp.sh compiler
* **AI Assistance:** Used AI to help refine input validation logic (preventing the infinite loop with `cin`)
