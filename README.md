DESCRIPTION:

This project is a simple command‑line MP3 Tag Reader and Editor built in C. It allows you to view and modify ID3 metadata inside MP3 files, 
such as the Title, Artist, Album, Year, Genre, and Composer. The program works completely through terminal commands and does not ask for 
any extra input while running. It reads the ID3 header, extracts tag frames, displays them clearly, and also lets you update any specific 
tag safely by rewriting only that part of the file.

FEATURES:

View all ID3 tags of an MP3 file

Edit individual tags like Title, Artist, Album, Year, Genre, Composer

Safe editing using a temporary file (no corruption of original audio)

Clear help menu using ./a.out --help

Non‑interactive, fast, and easy to use

Handles invalid inputs gracefully

CONCEPTS USED:

File Handling

Structures

Command line arguemnts parsing

Endian Conversion

Dynamic Memory Allocation

CHALLENGES FACED:

Reading MP3 ID3 Frames Correctly

Handling Big‑Endian Sizes

Editing Only One Tag Without Breaking the File

Validating Command‑Line Arguments

By facing these challenges I learned how MP3 tags are stored and how ID3 frames work. To fix size‑reading problems, I wrote a small 
function that converts the MP3 tag size into a normal number. For editing, I used a safe method: read the original file, change only 
the selected tag, write everything into a temporary file, and then replace the old file. I also added checks to make sure memory was 
used safely and freed properly. Finally, I improved the command‑line validation so the program can catch wrong inputs and show clear 
messages. These steps helped me build a simple, stable, and working MP3 Tag Reader and Editor.

