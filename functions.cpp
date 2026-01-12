/* *************************************************
*  Name: Alexander Katrompas
*  Assignment: Demonstration Code
*  Purpose: functions module implementation file
*  sample application that displays a text file
************************************************* */

#include "functions.h"

int count_characters(string line){
    /*********************************
     * This function counts the number of characters
     * in a given string.
     * @param line (string) : the string to count characters in
     * @return (int) : the number of characters in the string
     * @exception na : na
     * @note na
     *  *********************************/

    // if you wanted to use a for loop, you could do it by first calling
    // line.length() to get the length of the string.
    // but here it is done the manual way with a while loop
    // because it is slightly more efficient.
    // you can do it either way, so long as you do it correctly.
    // https://katrompas.accprofessors.com/best-practice-procedural-programming

    int count = 0;
    while(line[count] != '\0'){
        count++;
    }
    return count;
}

void display_file(fstream &fin) {
    /*********************************
     * This function displays the contents of a file line by line
     * along with the character count for each line.
     *
     * @param fin (fstream&) : the file handle to read from
     * @return (void) : na
     * @exception na : na
     * @note na
     *  *********************************/


    /* this is a c++ style string. it is actually an object and you need
       to #include <string> to use it. */
    string line;
    // this will be used to count words per line and display them
    int character_count = 0;

    /* this while loop is doing two things at once. it is performing a getline
    from the file and placeing each line one at a time in the string called 'line'.
    getline is also acting as a flag to stop the loop. when the end of file is
    reached, getline will return false and stop the loop */
    int nline = 0;
    while (getline(fin, line)) {
        nline++;
        // get the character count
        character_count = count_characters(line);
        // output the line along with it's character count (including spaces)
        cout << nline << " " << line << " [" << character_count << " chars]" << endl;
    }
}
