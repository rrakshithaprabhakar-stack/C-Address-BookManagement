**📒 C Address Book Management System**

A C programming project for managing contacts with features like adding, searching, editing, deleting, and displaying contacts using structures, arrays, pointers, and file handling.

<p align="center">
  <b>A Simple and Efficient Contact Management Application Using C Programming</b>
</p>**📌 About the Project**

The Address Book Management System is a menu-driven application developed using C programming. It is designed to manage contact information efficiently by allowing users to add, search, edit, delete, and display contact records.

The project demonstrates the practical implementation of fundamental C programming concepts, including structures, arrays, strings, pointers, functions, and file handling.

**✨ Key Features**

- ➕ Add New Contact – Add new contact details.
- 🔍 Search Contact – Search contacts using name, phone number, or email.
- ✏️ Edit Contact – Modify existing contact information.
- 🗑️ Delete Contact – Remove unwanted contact records.
- ✅ List Contact Information – Validate entered contact details.
- 💾 Save Contact Details – Store contact information using file handling.
- 📂 Load Contact Records – Retrieve previously saved contact details.

**🛠️ Technologies Used**

- C Programming
- Visual Studio Code
- GCC Compiler
- Git
- GitHub

**📂 Project Structure**

C-Address-BookManagement/
│
├── main.c
├── contact.c
├── search.c
├── edit.c
├── delete.c
├── list.c
├── save.c
├── load.c
│
├── contacts.csv
├── contacts.txt
│
├── addressbook
├── addressbook.exe
├── a.exe
│
└── README.md

**Module Description**

- "main.c" – Main program execution and menu operations.
- "contact.c" – Contact-related operations.
- "search.c" – Searches contact records.
- "edit.c" – Updates existing contact details.
- "delete.c" – Deletes contact records.
- "list.c" – Displays all contact records.
- "save.c" – Saves contact information.
- "load.c" – Loads stored contact information.
- "contacts.csv" and "contacts.txt" – Store contact records.
- "README.md" – Project documentation.

**🧱 Example Usage**

text
===============================
   ADDRESS BOOK MANAGEMENT
===============================
1. Create Contact
2. Search Contact
3. Edit Contact
4. Delete Contact
5. List All Contacts
6. Exit
Enter your choice:

**Program output**
1. Add New Contact

 Enter your choice: 1

---------- ADD NEW CONTACT ----------

Enter name         : Rakshitha
Enter phone number : 9876543210
Enter email        : rrakshitharao@gmail.com

Contact added successfully!
Total Contacts: 9

2. Search Contact
Enter your choice: 2

---------- SEARCH CONTACT ----------

Select search criteria:
1. Search by name
2. Search by phone
3. Search by email

Enter your choice: 1

Enter name to search: Vishwa

---------- SEARCHED CONTACTS ----------

S.No : 2
Name : Vishwa
Phone: 9611415592
Email: vishwa123@gmail.com

Contact found successfully!


3. Edit Contact
   Enter your choice: 3

---------- EDIT CONTACT ----------

Enter name to search: Adithi

Contact found!

Select edit criteria:
1. Edit name
2. Edit phone number
3. Edit email
4. Edit all

Enter your choice: 4

Enter new name         : Adithi
Enter new phone number : 8431610078
Enter new email        : addithi11@gmail.com

Contact updated successfully!

4. Delete Contact
Enter your choice: 4

---------- DELETE CONTACT ----------

Enter name to search: Hema

Contact found!

Name  : Hema
Phone : 8989610588
Email : hhemaprabhakarrao@gmail.com

Do you want to delete this contact (Y/N): Y

Contact deleted successfully!

5. List All Contacts

 +-----+----------------------+---------------+--------------------------------+
| S.No | Name                 | Phone Number  | Email                          |
+------+----------------------+---------------+--------------------------------+
|  1   | Rakshitha            | 9876543210    | rrakshitharao@gmail.com        |
|  2   | Vishwa               | 9611415592    | vishwa123@gmail.com            |
|  3   | Adithi               | 8431610078    | addithi11@gmail.com            |
|  4   | Srujan               | 8541239632    | Srujanshindhe111@gmail.com     |
|  5   | Sowjanya             | 8904685578    | sowjanya444@gmail.com          |
|  6   | Parjanya Shinde      | 9900700909    | pparjanyya777@gmail.com        |
|  7   | Prabhakar Rao        | 9911415462    | prabhakararao@gmail.com        |
|  8   | Hema                 | 8989610588    | hhemaprabhakarrao@gmail.com    |
|  9   | Amulya               | 7458961231    | amulyashetty11@gmail.com       |
+------+----------------------+---------------+--------------------------------+

   6. Save Contact Details
  
   Enter your choice: 6

---------- SAVE CONTACTS ----------

Saving contact details...

File Name: contacts.csv

Total Contacts Saved: 9

Contact details saved successfully!

7. Load Contact Details

---------- LOAD CONTACTS ----------

Loading contact details...

File Name: contacts.csv

Total Contacts Loaded: 9

Contact details loaded successfully!

**📚 Concepts Implemented**

- Structures: Organizing contact details using user-defined data types.
- Arrays: Managing multiple contact records.
- Strings: Processing names, phone numbers, and email addresses.
- Pointers: Handling memory addresses and passing data between functions.
- Functions: Developing modular and reusable program components.
- File Handling: Performing file read, write, and append operations.
- Conditional Statements: Implementing decision-making operations.
- Loops: Managing repetitive menu-driven operations.
- Input Validation: Ensuring correct contact information.

**🎯 Project Objective**

To develop a menu-driven Address Book Management System using C programming for efficient contact management, data validation, and file-based storage.

⚙️ Compilation and Execution

Step 1: Compile the program

gcc *.c -o addressbook.exe

Step 2: Execute the program

.\addressbook.exe

**🔄 Application Workflow**

1. Start the application.
2. Select an operation from the main menu.
3. Enter the required contact information.
4. Perform the selected operation.
5. Validate the entered information.
6. Save or update contact records.
7. Exit the application.

**Future Enhancements**

- Implement advanced contact searching.
- Add sorting functionality.
- Improve duplicate contact detection.
- Enhance input validation mechanisms.
- Integrate database management.
- Develop a graphical user interface.

**Author**

**RakshithaPrabhakar**

📍Bengaluru, Karnataka, India

 🔗 [GitHub Profile](https://github.com/rrakshithaprabhar-stack)
 
 🔗 [Linkdien profile](https://www.linkedin.com/in/rakshitha-p-361535333)
 

C Programming | Address Book Management System
