# Console Wordle in C++ 🟩⬛🟨

A lightweight, console-based implementation of the popular Wordle game written in C++.

## 🎮 How to Play
The goal is to guess the hidden word within 10 attempts. 
After each guess, you get instant feedback for every letter:

* `*` = Correct letter in the correct position.
* `#` = Correct letter, but in the wrong position.
* `_` = Letter is not in the hidden word.

**Example:**
If the hidden word is `moonwalk` and you guess `monopoly`, the feedback will be:
`Result: **#___#_`

## 🚀 How to Run

### Requirements
A C++ compiler (like GCC/MinGW) or an IDE such as **Code::Blocks**, **VS Code**, or **CLion**.

### Building & Running

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/GermanKrueger/Wordle-cpp.git](https://github.com/GermanKrueger/Wordle-cpp.git)
