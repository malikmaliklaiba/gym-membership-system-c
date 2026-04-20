# 🏋️ Gym Membership Management System

> A console-based CRUD application written in C that manages gym member records — built as a semester mini-project to practice structs, arrays, and input validation.

---

## 📋 Features

- **Add Member** — register a new member with ID, name, age, weight, height, and plan
- **Display All Members** — view the full list of registered members
- **Search Member** — look up a member by their unique ID
- **Update All Details** — edit any field for an existing member
- **Update Plan Only** — quickly switch a member between Monthly / Yearly
- **Delete Member** — remove a member and shift the array cleanly
- **Total Members** — display the current member count
- **Input Validation** — rejects duplicate IDs, negative numbers, and empty fields
- **15 pre-loaded members** — ready to test without manual data entry

---

## 🛠️ Built With

- **C (C99)**
- Standard libraries: `stdio.h`, `string.h`

No external dependencies. Runs anywhere C runs.

---

## 🚀 Getting Started

### Prerequisites

You need a C compiler — GCC is recommended.

- **Windows:** Install [MinGW](https://www.mingw-w64.org/) or use [Dev-C++](https://www.bloodshed.net/)
- **Mac:** Run `xcode-select --install` in your terminal
- **Linux:** Run `sudo apt install gcc`

### Compile & Run

```bash
# Clone the repo
git clone https://github.com/malikmaliklaiba/gym-membership-system-c.git
cd gym-membership-system-c

# Compile
gcc gym.c -o gym

# Run
./gym          # Mac / Linux
gym.exe        # Windows
```

---

## 🖥️ Menu Overview

```
--- Gym Membership System ---
1. Add Member
2. Display All Members
3. Search Member
4. Update All Details
5. Update Plan Only
6. Delete Member
7. Total Members
8. Exit
```

---

## 🧱 Data Structure

Each member is stored as a struct:

```c
struct Member {
    int   id;          // Unique member ID
    char  name[50];    // Full name
    int   age;         // Age in years
    float weight;      // Weight in kg
    float height;      // Height in feet
    char  plan[30];    // "Monthly" or "Yearly"
};
```

Up to **30 members** can be stored in the array at once.

---

## 📁 Project Structure

```
gym-membership-system-c/
│
├── gym.c        # All source code (single-file project)
└── README.md
```

---

## 🎯 What I Learned

- Defining and using **structs** in C
- **Array manipulation** — shifting elements on delete
- Writing reusable **input validation** functions (`inputPositiveInt`, `inputPositiveFloat`)
- Fixing the **input buffer** with a `clearBuffer()` helper
- Safe string input using `fgets` + `strcspn` to strip newlines
- Building a **menu-driven program** with a `do-while` loop and `switch` statement

---

## ⚠️ Limitations

- Data is **not saved to a file** — all records reset when the program exits
- Maximum capacity is **30 members** (hardcoded array size)
- No password protection or admin login

> These are planned improvements for a future version using file I/O.

---

## 📜 License

This project is open source under the [MIT License](LICENSE).

---

## 👩‍💻 Author

**Laiba Malik** 
🔗 [GitHub](https://github.com/malikmaliklaiba) · [LinkedIn](https://www.linkedin.com/in/malikmaliklaiba/)
