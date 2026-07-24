#include<iostream>
#include<queue>
#include<string>
using namespace std;
int main()
{
	queue<string> pq;
	
	// User sends print jobs
	pq.push("Resume.pdf");
	pq.push("Assignment.docx"); 
	pq.push("Photo.jpg");
	pq.push("Report.pdf");
	cout<< "Documents sent to printer. \n\n";
	
	//Printer prints one by one
	while(!pq.empty())
	{
		cout << "Printing : " << pq.front() << endl;
		pq.pop();
	}
	
	cout << "\nAll documents printed successfully.";
	return 0;
}


