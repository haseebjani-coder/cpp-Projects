# 🐾 pet-card-cli

A simple C++ console application that displays a formatted pet card in the terminal.

![Language](https://img.shields.io/badge/language-C%2B%2B-blue.svg) ![Platform](https://img.shields.io/badge/platform-Windows-lightgrey.svg)

---

## ✨ Features

* Displays a pet's **Name**, **Age**, and **Favorite Food** in a clean terminal format.
* Uses basic C++ variables (`const string`, `int`, and `string`).
* Pauses the console window using `getch()` so the output stays visible until a key is pressed.

---

## 📁 Project Structure

```text
pet-card-cli/
├── src/
│   └── main.cpp
└── readme.md
```

---

## 🛠️ Prerequisites

* A C++ compiler (e.g., **MinGW / g++**, **MSVC**, or an IDE like **Code::Blocks** / **Dev-C++** / **Visual Studio**).
* **Windows OS** *(Note: the code includes `<conio.h>` for `getch()`, which is Windows/DOS-specific).*

---

## 🚀 How to Compile & Run

1. Navigate to the project directory:

   ```bash
   cd pet-card-cli
   ```

2. Compile `src/main.cpp` using `g++`:

   ```bash
   g++ src/main.cpp -o pet-card
   ```

3. Run the executable:

   ```bash
   pet-card.exe
   ```

---

## 💻 Example Output

```text
=== Pet Card ===

Name: Milo
Age: 3
Favorite Food: Carrot

```

*(Press any key to exit.)*

---

## 📝 Customization

To display a different pet's details, edit the variables inside `src/main.cpp`:

```cpp
const string petName = "Milo";
int age = 3;
string favoriteFood = "Carrot";
```

Then recompile and run the program.

---

## 🤝 Contributing

Feel free to fork this repository, experiment with adding user input (`cin`) or extra fields, and submit a pull request!

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).