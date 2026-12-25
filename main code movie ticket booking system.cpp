// MUHAMMAD HUSNAIN

#include <iostream>
#include <string>
using namespace std;

void menu();
void availableMovies(string movie[],string genre[], string timings[],int price[], int numMovie,int availableSeats[]);
void bookTicket(string movie[],int availableSeats[],int bookedTickets[],int numMovie,int &totalCost,int price[]);
void cancelTicket(string movie[],int availableSeats[],int bookedTickets[],int numMovie,int &totalCost,int price[]);
void exitSystem(int bookedTickets[], int totalCost, int numMovie);

int main()
{
	int choice;
	int movieNo;
	string movie[] ={"FROZEN", "AVATAR", "SHREK", "GLADIATOR", "MUFASA", "TITANIC","The SAW"};
	string timings[] ={"10:00 am","12:00 pm","3:00 pm","5:00 pm","8:00 pm","10:00 pm","1:00 am"};
	string genre[] ={"Musical,Animation","Sci-Fi,Adventure","Animation,Comedy","War,Action,Drama","Animation,Adventure","Drama, Romantic","Horror,Thriller"};
	int price[] ={10,20,12,10,20,18,15};
	int availableSeats[] ={50,100,50,50,100,70,60};
	int numMovie = 7;
	int bookedTickets[7] = {0};
	int totalCost = 0;


	cout<<"                   =============== MOVIE TICKET BOOKING SYSTEM ==============="<<endl;
	int i=1;
	do
	{
	menu();
	cin>>choice;

	switch(choice)
	{
		case 1:
			availableMovies(movie,genre,timings,price,numMovie,availableSeats);
			break;
		case 2:
			bookTicket(movie, availableSeats, bookedTickets, numMovie, totalCost,price);
			break;
		case 3:
			cancelTicket(movie,availableSeats, bookedTickets,numMovie, totalCost, price);
			break;
		case 4:
			exitSystem(bookedTickets, totalCost, numMovie);
			break;
		default:
		cout<<"\tPlease Enter a Valid Number (1-4)";

	}
	}while(i<=4);

	return 0;
}

void menu()
{
	cout<<"\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~";
	cout<<"\n\n1. Available Movies :";
	cout<<"\n2. Book  a  Ticket : ";
	cout<<"\n3. Cancel a Ticket :";
	cout<<"\n4. Exit the System :"<<endl;
	cout<<"\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
}

void availableMovies(string movie[],string genre[], string timings[],int price[],int numMovie,int availableSeats[])
{
	cout<<"\n--------------------------------------------------------------------------------------------";
	cout<<"\nMovies \t\t Genre \t\t\t Timings \t Ticket Price \t Available Seats";
	cout<<"\n--------------------------------------------------------------------------------------------\n";
	for(int i=0; i<numMovie;i++)
	{
		cout<<i+1<<". "<<movie[i]<<" \t "<<genre[i]<<" \t "<<timings[i]<<" \t    $"<<price[i]<<" \t\t "<<availableSeats[i]<<endl;
	}
	cout<<endl;
}

void bookTicket(string movie[],int availableSeats[],int bookedTickets[],int numMovie,int &totalCost,int price[])
{
	int movieChoice,tickets;
	cout<<"\n\tEnter the Movie Number You want to see: ";
	cin>>movieChoice;

	if(!(movieChoice<1 || movieChoice>numMovie))
	{
		cout<<"\tEnter the Number of Tickets to buy: ";
		cin>>tickets;
		if(tickets > availableSeats[movieChoice-1])
		{
			cout<<"\n\tYou Can't Book Tickets more than Available Seats";
		}
		else if(tickets<0)
		{
			cout<<"\n\tPlease Enter a Valid Number of Tickets! "<<endl;
		}
		else
		{
			availableSeats[movieChoice-1] -= tickets;
			bookedTickets[movieChoice-1] += tickets;
			totalCost += tickets*price[movieChoice-1];
			cout<<"\nTickets Booked Sucessfully!";
			cout<<"\n\tYou Booked "<<tickets<<" tickets for "<<movie[movieChoice-1];
			cout<<"\n\tTotal Cost: $"<<tickets*price[movieChoice-1]<<endl;
		}
	}
	else
	{
		cout<<"\n\tInvalid Movie Number!"<<endl;
	}
}

void cancelTicket(string movie[],int availableSeats[],int bookedTickets[],int numMovie,int &totalCost,int price[])
{
	int movieChoice,tickets;
	cout<<"\n\tEnter the Movie Number to Cancel Tickets: ";
	cin>>movieChoice;

	if(!(movieChoice<1 || movieChoice>numMovie))
	{
		cout<<"\tEnter the Number of Tickets to Cancel: ";
		cin>>tickets;
		if(tickets > bookedTickets[movieChoice-1])
		{
			cout<<"\n\tYou Can't Cancel More Tickets than you Booked! "<<endl;
		}
		else if(tickets<0)
		{
			cout<<"\n\tPlease Enter a Valid Number of Tickets! "<<endl;
		}
		else
		{
			availableSeats[movieChoice-1] += tickets;
			bookedTickets[movieChoice-1] -= tickets;
			totalCost -= tickets*price[movieChoice-1];
			cout<<"\n\tTickets Cancelled Sucessfully!";
			cout<<"\n\tYou Cancelled "<<tickets<<" tickets for "<<movie[movieChoice-1]<<endl;
		}
	}
	else
	{
		cout<<"\n\tInvalid Movie Number! "<<endl;
	}
}

void exitSystem(int bookedTickets[], int totalCost,int numMovie)
{
	int totalBooking = 0;
	cout<<"\nSummary :"<<endl;

	for(int i=0; i<numMovie; i++)
	{
		totalBooking += bookedTickets[i];
	}
	cout<<"\tTotal Tickets Booked : "<<totalBooking<<endl;
	cout<<"\tTotal Cost : $"<<totalCost<<endl;
	cout<<"              ================= THANK YOU FOR VISITING US! :) ==================";
}
