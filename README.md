# Simple Line Editor in C

## Project description
A command-line line editor that allows a user to create and modify a small text document using numbered commands.

## Features implemented
- Insert a line at a chosen position
- Delete a line by line number
- Display all lines with line numbers
- Save the document to `document.txt`
- Load the saved document from `document.txt`

## Data structure
The program uses a two-dimensional character array:

```c
char lines[100][200];
```

It can store up to 100 lines, with up to 199 text characters per line. An integer variable named `count` stores the current number of lines.

### Why an array of strings?
It is easy to understand and suitable for a small document. Inserting and deleting require shifting array elements, which is acceptable for this activity.

## Requirements
- GCC compiler
- VS Code or another text editor (optional)

## Compile
Open a terminal in this folder and run:

```bash
gcc line_editor.c -o editor
```

## Run
Linux/macOS:
```bash
./editor
```

Windows:
```bash
editor.exe
```

## Files
- `line_editor.c` - C source code
- `HELP.md` - command instructions and example
- `DESIGN.md` - paper-design guide
- `document.txt` - created automatically when the document is saved
