#include <stdio.h>
#include <stdlib.h>

int main()
{
	//Declare a file pointer
	FILE* fPointer;
	//Try to open "bacon.txt" in write mode using fopen_s
	//"w" means:create a new file or overwrite if it exists
	//fopen_s returns 0 on success, so we chack for non-zero (failure)
	//fopen_s(....)!0 means the file didnt open successfully, not that the file doesnt exist.
	//It's checking for error not file absesnce
	if (fopen_s(&fPointer, "bacon.txt", "w") != 0) {
	}
	//Write a line of text to the file
	fprintf(fPointer, "I love cheese\n");

	//Close the file to save changes and free resources
	fclose(fPointer);

	return 0;
}

//sequtial access as it implys in sequence/order (files)
//random access files. can store data all over.