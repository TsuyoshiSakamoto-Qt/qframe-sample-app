# QFrameSample

A small Qt Widgets sample application demonstrating how to combine multiple `QFrame` panels, standard input widgets, and a `QTableView` into a single form-style dialog.

The app shows a simple registration form split across several `QFrame` panels (User Information, Contact Information, Preferences, Settings). Pressing **Save** collects the current values from all panels and appends them as a new row in a results table below; **Delete** removes selected rows, and **Cancel** resets every input back to its default value.

## Features

- Four independent `QFrame` panels, each built in its own source file:
  - **User Information** — `Name` / `Email` (`QLineEdit`) with `Save` / `Cancel` buttons
  - **Contact Information** — `Phone` / `Address` (`QLineEdit`, label above field)
  - **Preferences** — `Country` (`QComboBox`), newsletter subscription (`QCheckBox`), gender (`QRadioButton`) in a grid layout
  - **Settings** — `Age` (`QSpinBox`), `Volume` (`QSlider`), `Birthday` (`QDateEdit`) in a grid layout
- A **Saved Records** panel with a `QTableView` (`QStandardItemModel`) showing `Name / E-mail / Address / Country / Age / Birthday` for every saved entry
  - Columns are evenly distributed on first launch, then freely resizable by dragging
  - The last column stretches to fill extra space when the window is resized
  - A custom `PlaceholderTableView` draws light-gray grid lines even when the table is empty
  - `Country` / `Age` / `Birthday` cells are center-aligned
- All widgets have explicit `objectName`s, so the `Dialog` class wires up behavior via `findChild<T>()` instead of holding direct pointers to widgets created in other files
- Optional global stylesheet hook (`style.cpp`) — the color rules are commented out by default so they can be customized without any structural changes
- Builds with **Qt 5.15** and **Qt 6** from the same source tree

## Project layout

```
main.cpp                 Application entry point
dialog.h / dialog.cpp     Main window: assembles the frames, wires Save/Cancel, builds result rows
userinfoframe.h/.cpp      "User Information" QFrame
contactframe.h/.cpp       "Contact Information" QFrame
preferencesframe.h/.cpp   "Preferences" QFrame (grid layout)
settingsframe.h/.cpp      "Settings" QFrame (grid layout)
resultframe.h/.cpp        "Saved Records" QFrame with the results QTableView
placeholdertableview.h/.cpp  QTableView subclass that draws placeholder grid lines and
                             distributes column widths evenly on first display
style.h/.cpp              Optional application-wide QSS stylesheet (colors commented out)
CMakeLists.txt            CMake build (Qt 5 or Qt 6, auto-detected)
QFrameSample.pro          qmake build (Qt 5 or Qt 6), for Makefile/nmake/jom-based builds
```

## Requirements

- Qt 5.15 or Qt 6.5+ (Core, Widgets)
- A C++17 compiler (tested with MSVC 2019)
- CMake 3.19+ **or** qmake, depending on which build system you prefer

## Building

### Option A: CMake (Ninja / any CMake-supported generator)

```bash
cmake -S . -B build
cmake --build build
```

`CMakeLists.txt` detects whether Qt 6 or Qt 5 is available (`find_package(QT NAMES Qt6 Qt5 ...)`) and adjusts the executable setup accordingly, so no manual configuration is needed when switching Kits in Qt Creator.

### Option B: qmake (traditional Makefile / nmake / jom)

```bash
qmake QFrameSample.pro
make        # or nmake / jom on Windows with MSVC
```

Both build systems produce the same application and support Qt 5.15 and Qt 6.

### Note for MSVC

The source files contain UTF-8 comments (in Japanese). Both `CMakeLists.txt` and `QFrameSample.pro` already pass `/utf-8` to MSVC so the files are read correctly; if you add new source files, make sure they stay UTF-8 encoded.

## License

No license has been specified for this sample project.
