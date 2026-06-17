# Zakat Mal Calculator 🌙

A C++ based Command Line Interface (CLI) application designed to calculate Zakat Mal (wealth tax) based on Islamic jurisprudence rules. This application helps users determine whether their accumulated wealth has met the criteria for Zakat (*Nisab* and *Haul*) and computes the exact amount to be paid.

> 📌 **Project Notice**: This repository contains **Project 1**, which was developed during my **1st Semester** as a Computer Science student. It represents my foundational knowledge of structured programming and core C++ concepts.

## 🚀 Features

- **Nisab & Criteria Evaluation**: Automatically calculates the minimum wealth threshold (*Nisab*) based on the current gold price (equivalent to 85 grams of gold) and evaluates the storage duration (*Haul* - minimum 12 months).
- **Automated Zakat Computation**: Dynamically calculates the 2.5% Zakat amount if all requirements are fulfilled, or provides a detailed reason if the user is not yet obligated to pay.
- **Persistent Data Logging**: Exports and appends every calculation result into a local text file (`riwayat_zakat.txt`) for history tracking.
- **Formatted Financial Output**: Uses custom numeric formatting to display wealth and zakat figures with standard thousands separators (e.g., `Rp 10.000.000`).
- **Clean Console Layout**: Utilizes the `<iomanip>` library to present calculation metrics in a well-aligned and readable table structure.

## 🛠️ Tech Stack & Concepts

- **Language**: C++
- **Key Concepts Implemented**: 
  - Struct Data Types (for binding Zakat data attributes)
  - Modular Programming (Functions for calculation, formatting, and I/O handling)
  - File Handling (`ofstream` for text database appending)
  - Basic Input Validation & Control Flow Loops

## 🖥️ How to Run Locally

Follow these steps to run the application on your local machine:

1. Clone this repository:
```bash
git clone [https://github.com/xyz17-dom/calculat_zakat.git](https://github.com/xyz17-dom/calculat_zakat.git)
```
2. Navigate to the project directory:
```bash
cd calculat_zakat
```
3. Compile the code (adjust `main.cpp` if your source file uses a different name):
```bash
g++ main.cpp -o ZakatCalculator
```
4. Run the executable:
- **On Windows**: 
  ```bash
  ZakatCalculator.exe
  ```
- **On Linux/macOS**: 
  ```bash
  ./ZakatCalculator
  ```

---
*Developed as the first core programming project (Project 1) in Semester 1.*
