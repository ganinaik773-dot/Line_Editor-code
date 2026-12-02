# Paper Design - Simple Line Editor

## Problem
Build a terminal-based editor that works with numbered lines.

## Data structure
Use an array of strings:

```c
char lines[100][200];
int count = 0;
```

- `lines` stores the document text.
- `count` stores the number of lines currently in the document.
- Valid line positions start at 1.

## Commands
1. Insert: read a position and text; shift later lines down; store the new line.
2. Delete: read a line number; shift later lines up.
3. Display: print each line with its line number.
4. Save: write each line to `document.txt`.
5. Load: read lines from `document.txt`.

## Function plan
- `insertLine()` - inserts a line.
- `deleteLine()` - deletes a line.
- `displayLines()` - displays the document.
- `saveFile()` - saves the document.
- `loadFile()` - loads the document.

## Limitations
- Maximum 100 lines.
- Maximum 199 characters per line.
- Uses a fixed-size array, so insert/delete operations shift lines.
