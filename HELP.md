# Simple Line Editor - Help

## Available commands

| Option | Command | Description |
|---|---|---|
| 1 | Insert line | Adds text at the requested line number. Existing lines move down. |
| 2 | Delete line | Deletes the selected line. Lines below move up. |
| 3 | Display document | Shows all lines with their line numbers. |
| 4 | Save document | Saves the document in `document.txt`. |
| 5 | Load document | Loads the saved contents from `document.txt`. |
| 6 | Exit | Closes the editor. |

## Example

1. Choose `1` to insert a line.
2. Enter position `1`.
3. Enter text `Hello World`.
4. Choose `3` to display the document.
5. Choose `4` to save the document.

The editor automatically tries to load `document.txt` when it starts.
