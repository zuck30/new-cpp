// Program dealing with FILES
#include <iostream>
#include <vector>
#include <fstream>
using namespace std;
int main()
{
	//declaration
fstream my_file;
my_file.open("pagess.dat"); //Shorter/ Simple version of opening a file

//my_file.open("pagess.dat"); // For reading
//Another way of dealing with files that gives us wild options
my_file.open("pagess.dat", fstream::<Argument>);// Syntax

//Opening file for reading
my_file.open("pagess.dat", fstream::in);

//Opening file for writing, existing data will be overwritten
my_file.open("pagess.dat", fstream::out);

//Opening file for appendig
//Means we are going to write output a file but only after what's already there
//Nothing gets deleted
my_file.open("pagess.dat", fstream::app);

//Deleting file contents and open for writing FROM SCRATCH
//truncate
my_file.open("pagess.dat", fstream::out|fstream::trunc);

//Opening for writing at the end of the file
my_file.open("pagess.dat", fstream::out| fstream::ate);

//Openig file for reading binary data
//We are outputing ones and zeros directly
//Most commercial company will use binary for its efficiency
my_file.open("pagess.dat", fstream::in | fstream::binary);
 
return 0;
}