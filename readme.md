# Movie Ticket Booking System

A console-based C++ project that simulates a basic movie theatre ticket booking system. Users can view available movies, book tickets, cancel bookings, and see a booking summary when they exit.

## Features

- Display available movies with their genre, show timings, ticket prices, and available seats.
- Book tickets for a selected movie.
- Check that the requested number of tickets does not exceed available seats.
- Cancel previously booked tickets.
- Update seat availability and booking totals after bookings or cancellations.
- Display the total number of tickets booked and total cost on exit.

## Technologies and concepts

- **Language:** C++
- **Concepts:** Functions, arrays, loops, conditional statements, and basic input/output.

## Project structure

```text
Movie-Ticket-Booking-System/
├── main.cpp
├── README.md
├── .gitignore
└── docs/
    └── Documentation.docx
```

Place your C++ source file(s) in this folder. The supplied documentation is stored in `docs/`.

## Build and run

Using GNU C++ (`g++`), open a terminal in this folder:

```bash
g++ main.cpp -o MovieTicketBooking
```

On Windows, run:

```powershell
.\MovieTicketBooking.exe
```

On macOS or Linux:

```bash
./MovieTicketBooking
```

If your source file has a different name, replace `main.cpp` in the compile command.

## Notes

- This is a console-based academic project.
- Movie details, ticket prices, timings, and seat counts are defined in the source code.
- Booking information is maintained while the program is running; the supplied project description does not specify permanent file/database storage.

## Author

Muhammad Husnain Faisal
