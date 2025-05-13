// Purpose: A special program for encryption algorithms and returning them to the original text. It also finds an encryption key in some algorithms.
// Author1: Ahmed Sheref Sayed              Email:ahmedsheref2288@yahoo.com     section 21,22   Atbash Cipher
// Author2: Youssef Yasser El-sayed         Email:yoyoyasso19@gmail.com         section 21,22   Rail fence Cipher
// Author3: Hassan Walid Hassan             Email:hassan.moselhy22@gmail.com    section 21,22   Baconain Cipher
// Version: 1.0
// Date: 3/10/2024

#include<iostream>
#include<cmath>
#include <string>
#include <map>
#include <cctype>
#include<vector>
using namespace std;

// **********  (abtash cipher)  ************** These algorithms are specific to Ahmed Sheref ************** 20230542 

string valid_input(string input); // Function to validate user input as a number
string encryption_Text(string text, int choose, int key); // Function to perform Abtash cipher encryption or decryption
int Abtash_cipher(); // Function to execute Abtash cipher operations

// ******************************************************************************************************************
// ------------------------------------------------------------------------------------------------------------------

// **********  (Baconian_cipher)  ************** These algorithms are specific to Hassan Walid ************ 20230544

string text_to_baconian(const string& the_text); // Function to convert plaintext to Baconian cipher
string baconian_to_text(const string& ciphertext); // Function to convert Baconian cipher to plaintext
void Baconian_cipher(); // Function to execute Baconian cipher operations

// ******************************************************************************************************************
// ------------------------------------------------------------------------------------------------------------------
// ********** (Rail-fence Cipher)  ************** These algorithms are specific to Youssef Yasser ********* 20230519

string Encrypt(const string& message, int key);
string Decrypt(const string& message, int key);
int Rail_fence();


// Main function to start the encryption program
int main()
{
    // Infinite loop to keep the program running until the user chooses to exit
    while (true)
    {
        // Display welcome message and menu for encryption methods
        cout << "Welcome to the world of encryption. We have 3 methods of encryption\n\n";
        cout << "Choose one of the following options:" << endl;
        cout << "  1. Atbash Cipher " << endl;
        cout << "  2. Baconian Cipher" << endl;
        cout << "  3. Rail-fence Cipher" << endl;
        cout << "  4. Exit " << endl;

        // Prompt the user to choose an option
        string test_choose;
        cin >> test_choose;
        cin.ignore();
        int number_choose = stoi(valid_input(test_choose));

        // Validate the user's choice
        while (number_choose != 1 && number_choose != 2 && number_choose != 3 && number_choose != 4)
        {
            cout << "Enter your choice (1-4): ";
            cin >> test_choose;
            cin.ignore();
            number_choose = stoi(valid_input(test_choose));
        }

        // Execute the selected encryption method based on the user's choice
        switch (number_choose)
        {
        case 1:
            Abtash_cipher(); // Execute Abtash Cipher method
            break;
        case 2:
            Baconian_cipher(); // Execute Baconian Cipher method
            break;
        case 3:
            Rail_fence();
            break;
        case 4:
            cout << "Exit...\n"; // Exit the program
            return 0;
        }

        // Prompt the user if they want to continue playing
        cout << "\nDo you want to continue playing?\n";
        cout << "  1. Yes\n";
        cout << "  2. No\n";

        // Prompt the user to choose whether to continue or exit
        string test_Try_again;
        cin >> test_Try_again;
        cin.ignore();
        int number_Try_again = stoi(valid_input(test_Try_again)); // convert input to int after validate

        // Validate the user's choice
        while (number_Try_again != 1 && number_Try_again != 2 && number_Try_again != 3)
        {
            cout << "Enter your choice (1-3): ";
            cin >> test_Try_again;
            number_Try_again = stoi(valid_input(test_Try_again)); // convert input to int after validate
        }

        // Execute the selected action based on the user's choice
        switch (number_Try_again)
        {
        case 1:
            break; // Continue with the loop
        case 2:
            cout << "Exit...\n"; // Exit the program
            return 0;
        }
    }
}



//                                            >>>>>>>> All Functions our Program <<<<<<<<<<<<
// ******* The part about this (Abtash Cipher) ****** Ahmed sheref sayed ******* 20230542 *****************************
string valid_input(string input)
{
    string Chek_input = input;
    // Loop through each character in the input
    for (auto ch : Chek_input)
    {
        // Check if the character is not a digit
        if (!isdigit(ch))
        {
            cout << "Please enter a valid number\n"; // Prompt the user to enter a valid number
            cin >> Chek_input; // Read the input again
            return valid_input(Chek_input); // Recursively call the function to validate the new input
        }
    }
    return Chek_input; // Return the validated input
}

// Function to perform text encryption using the Abtash cipher algorithm
string encryption_Text(string text, int choose, int key) {
    // Define the key values for encryption
    int numbers[2] = { 0, 13 }; // The first key reverses the letters, and the second key divides the letters and reverses each section
    cout << (choose == 1 ? "Text After cipher => " : "Text Before cipher => ");
    int ky = numbers[key - 1];
    string text_after_cipher = "";

    // Loop through each character in the input text
    for (char ch : text)
    {
        // Check if the character is an alphabet
        if (isalpha(ch))
        {
            // Perform encryption based on the chosen option
            char encrypted_char;
            if (islower(ch))
            { // Lowercase letters
                encrypted_char = 'a' + ('z' - tolower(ch) + ky) % 26;
            }
            else
            { // Uppercase letters
                encrypted_char = 'A' + ('Z' - toupper(ch) + ky) % 26;
            }
            text_after_cipher += encrypted_char;
        }
    }
    return text_after_cipher; // Return the encrypted text
}





// Function to implement the Abtash cipher
int Abtash_cipher()
{
    cout << "*** Welcome to Abtash_cipher ***\n\n";
    while (true) // Infinite loop to keep the program running until the user exits
    {
        string Text_before_cipher;
        cout << "Text: "; // Prompt the user to enter the text for encryption
        getline(cin, Text_before_cipher); // Read the input text

        string choose;
        cout << "\n1-Cipher a message\n2-Decipher a message\n(1\\2) => ";
        cin >> choose;
        cin.ignore();
        int choose_number = stoi((valid_input(choose)));

        // Validate the user's choice
        while (true)
        {
            if (choose_number == 1 || choose_number == 2)
                break;
            cout << "Please enter valid input (1\\2) ";
            cin >> choose_number;
            cin.ignore();
        }

        cout << "You want to divide the letters into several sections => Key: ";
        string test_key;
        cin >> test_key; // Prompt the user to enter the key
        cin.ignore();
        int key = stoi(valid_input(test_key)); // Convert the key to an integer

        // Validate the key
        while (true)
        {
            if (key < 1 || key > 2)
            {
                cout << "Please enter key => 1-2 only: ";
                cin >> test_key;
                cin.ignore();
                key = stoi(valid_input(test_key));
            }
            else
                break;
        }

        // Perform encryption or decryption based on the user's choice
        if (choose_number == 1 || choose_number == 2)
        {
            string text_after_cipher = encryption_Text(Text_before_cipher, choose_number, key); // Call the encryption function
            cout << text_after_cipher << endl; // Display the result
        }

        string test_try_again;
        cout << "\n1) Try again\n2)Exit\n(1\\2) => ";
        cin >> test_try_again;
        cin.ignore();
        int try_again = stoi(valid_input(test_try_again));

        // Validate the user's choice to retry or exit
        if (try_again != 1)
        {
            if (try_again == 2)
            {
                cout << "Exit...From This method";
                return 0; // Exit the program
            }
            while (true)
            {
                cout << "Please enter 1-2 Only: ";
                cin >> test_try_again;
                try_again = stoi(valid_input(test_try_again));
                if (try_again == 2)
                {
                    cout << "Exit...From This method";
                    return 0; // Exit the program
                }
                else if (try_again == 1)
                {
                    break;
                }
            }
        }
    }
}

// ********************************************************************************************************************

// --------------------------------------------------------------------------------------------------------------------

// ******* The part about this (Baconian cipher) ****** Hassan Walid Hassan ******* 20230544 **************************
string text_to_baconian(const string& the_text)
{
    // Map to store Baconian cipher representations for each character
    map<char, string> convert_text
    {
      {'A', "aaaaa "}, {'B', "aaaab "}, {'C', "aaaba "}, {'D', "aaabb "}, {'E', "aabaa "},
      {'F', "aabab "}, {'G', "aabba "}, {'H', "aabbb "}, {'I', "abaaa "}, {'J', "abaab "},
      {'K', "ababa "}, {'L', "ababb "}, {'M', "abbaa "}, {'N', "abbab "}, {'O', "abbba "},
      {'P', "abbbb "}, {'Q', "baaaa "}, {'R', "baaab "}, {'S', "baaba "}, {'T', "baabb "},
      {'U', "babaa "}, {'V', "babab "}, {'W', "babba "}, {'X', "babbb "}, {'Y', "bbaaa "},
      {'Z', "bbaab "}
    };

    // Variable to store the encoded text
    string ciphered_text;

    // Loop through each character in the plaintext
    for (char c : the_text)
    {
        // Check if the character is alphabetic
        if (isalpha(c))
        {
            // If alphabetic, encode the character using its corresponding Baconian representation
            ciphered_text += convert_text[toupper(c)]; // Convert to uppercase for consistency
        }
        else {
            // If non-alphabetic, encode it as a space
            ciphered_text += convert_text[' '];
        }
    }
    // Return the encoded text
    return ciphered_text;
}

string baconian_to_text(const string& ciphertext)
{
    // Map to store Baconian cipher representations and their corresponding characters
    map<string, char> convert_text{
      {"aaaaa", 'A'}, {"aaaab", 'B'}, {"aaaba", 'C'}, {"aaabb", 'D'}, {"aabaa", 'E'},
      {"aabab", 'F'}, {"aabba", 'G'}, {"aabbb", 'H'}, {"abaaa", 'I'}, {"abaab", 'J'},
      {"ababa", 'K'}, {"ababb", 'L'}, {"abbaa", 'M'}, {"abbab", 'N'}, {"abbba", 'O'},
      {"abbbb", 'P'}, {"baaaa", 'Q'}, {"baaab", 'R'}, {"baaba", 'S'}, {"baabb", 'T'},
      {"babaa", 'U'}, {"babab", 'V'}, {"babba", 'W'}, {"babbb", 'X'}, {"bbaaa", 'Y'},
      {"bbaab", 'Z'},
    };

    // Variable to store the decoded text
    string ciphered_text;

    // Loop through the ciphertext, processing each segment of 5 characters
    for (int i = 0; i < ciphertext.length(); i += 5)
    {
        if (ciphertext[i] == ' ')
        {
            i++;
        }
        // Extract a taken part of 5 characters
        string taken = ciphertext.substr(i, 5);
        // Decode the segment and append the corresponding character to the decoded text
        ciphered_text += convert_text[taken];
    }
    // Return the decoded text
    return ciphered_text;
}

void Baconian_cipher()
{
    string the_text;
    string choose;

    // Display welcome message and options repeatedly until user chooses to exit
    while (true)
    {
        // Display menu for the user
        cout << "*** Welcome To Baconian Cipher *** \n";
        cout << "Please Choose: \n" << "  1) Cipher \n" << "  2) Decipher\n" << "  3) Exit\n";

        cin >> choose;

        // Ignore any remaining input after the choice
        cin.ignore();

        // Perform the chosen operation based on user's input
        if (choose == "1")
        {
            // If the user chooses to cipher
            cout << "Enter The Text: ";
            getline(cin, the_text); // Read the text from user input
            string cipherd_text = text_to_baconian(the_text);
            cout << "The Cipherd Text: " << cipherd_text << "\n";
        }
        else if (choose == "2")
        {
            // If the user chooses to decipher
            while (true)
            {
                cout << "Enter ciphertext: ";
                getline(cin, the_text); // Read ciphertext from user input
                if (the_text.length() >= 5)
                {
                    break;
                }
                cout << "Invalid Input\n";
            }

            string decipherd_text = baconian_to_text(the_text);
            cout << "The De Cipherd Text: " << decipherd_text << "\n";
        }
        else if (choose == "3")
        {
            break;
        }
        else
        {
            // If the user enters an invalid choice
            cout << "Invalid choice.\n";
            // Restart the main loop to display the menu again
            return Baconian_cipher();
        }
    }
}
// ********************************************************************************************************************

// --------------------------------------------------------------------------------------------------------------------

// ******* The part about this (Rail-fence Cipher) ****** Youssef Yasser El-Sayed ******* 20230519 ********************



string Encrypt(const string& message, int key) {
    // Remove spaces from the message
    string stripped_message;
    for (char c : message) {
        if (c != ' ') {
            stripped_message += c;
        }
    }

    // Initialize matrix
    vector<vector<char>> matrix(key, vector<char>(stripped_message.length(), ' '));

    // Populate matrix
    int row = 0;
    int col = 0;
    int i = 1;
    for (char c : stripped_message) {
        if (row + i < 0 || row + i >= key) {
            i = i * -1;
        }
        matrix[row][col] = c;
        row += i;
        col++;
    }

    // Construct encrypted message
    string encryption;
    for (const auto& row : matrix) {
        for (char c : row) {
            if (c != ' ') {
                encryption += c;
            }
        }
    }

    return encryption;
}

string Decrypt(const string& message, int key) {
    // Initialize matrix
    vector<vector<char>> matrix(key, vector<char>(message.length(), ' '));

    // Populate matrix with placeholders
    int row = 0;
    int col = 0;
    int i = 1;
    for (int k = 0; k < message.length(); ++k) {
        matrix[row][col] = '*';  // Placeholder for encrypted characters
        if (row + i < 0 || row + i >= key) {
            i = i * -1;
        }
        row += i;
        col++;
    }

    // Replace placeholders with characters from the encrypted message
    int index = 0;
    for (int j = 0; j < key; ++j) {
        for (int k = 0; k < message.length(); ++k) {
            if (matrix[j][k] == '*') {
                matrix[j][k] = message[index++];
            }
        }
    }

    // Read the characters from the matrix in a zigzag pattern to construct the decrypted message
    string decrypted_message;
    row = 0;
    col = 0;
    i = 1;
    for (int k = 0; k < message.length(); ++k) {
        decrypted_message += matrix[row][col];  // Append the character to the decrypted message
        // Determine the direction for the next character in the rail fence pattern
        if (row + i < 0 || row + i >= key) {
            i = i * -1; // Change direction if reaching the top or bottom rail
        }
        row += i; // Move to the next row
        col++; // Move to the next column
    }

    return decrypted_message; // Return the decrypted message
}

int Rail_fence() {
    while (true) {
        string choice;
        string message;
        int key;

        cout << "Choose an option:" << endl;
        cout << "1. Encrypt" << endl;
        cout << "2. Decrypt" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // Clear the input buffer
        cin.ignore();

        // Perform the selected operation based on the choice
        if (choice == "1") {
            cout << "Please enter the message to encrypt: ";
            getline(cin, message);
            cout << "Please enter the key: ";
            cin >> key;
            cout << "Encrypted message: " << Encrypt(message, key) << endl;
        }
        else if (choice == "2") {
            cout << "Please enter the encrypted message to decrypt: ";
            getline(cin, message);
            cout << "Please enter the key: ";
            cin >> key;
            cout << "Decrypted message: " << Decrypt(message, key) << endl;
        }
        else if (choice == "3") {
            cout << "Exiting program..." << endl;
            return 0;
        }
        else {
            cout << "Invalid choice. Please enter a valid option." << endl;

        }
    }
}