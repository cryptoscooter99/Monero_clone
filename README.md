# Feather-MVP (C++/Qt)

This repository contains a **minimal clone** of the [Feather Wallet](https://github.com/feather-wallet/feather) implemented in **C++ with Qt**.  The goal of this project is to demonstrate how the original wallet’s look and feel can be reproduced while adding a small enhancement: the ability to view your Monero balance in multiple denominations (XMR, mXMR, uXMR and piconero).

## Overview

Feather is a lightweight Monero wallet with a sophisticated user interface built on C++ and the Qt framework.  The original project is quite large and feature‑rich.  This MVP focuses on the balance display portion of the app and adds a preferences dialog that lets you choose the unit in which the balance is displayed.  It **does not** implement the full feature set of Feather (such as network connections, transaction creation, or daemon management) but provides a foundation on which those features could be re‑added.

### Key features

* **Qt/C++ GUI** – Uses the same technology stack as the original wallet to create a native desktop application.
* **Balance display** – Shows a hard‑coded example balance in the status bar.
* **Multiple units** – A settings dialog allows you to choose between XMR, mXMR, uXMR, and piconero.  The balance label updates automatically when the selection changes.
* **Config abstraction** – A lightweight configuration class stores the current balance unit in memory.  This could be extended to save settings to disk.

## Building and running

### Prerequisites

This project requires a C++ compiler and the Qt development libraries (version 5.12 or later has been tested).  On macOS with Homebrew you can install the necessary packages with:

```bash
brew install cmake qt@5
```

On Debian‑based Linux distributions you can install the Qt development environment via:

```bash
sudo apt update
sudo apt install build-essential cmake qtbase5-dev qtbase5-dev-tools
```

On Windows you should install the [Qt SDK](https://www.qt.io/download) and make sure the `qmake` and `cmake` binaries are in your `PATH`.

### Building

Clone this repository and build the project using CMake:

```bash
git clone https://github.com/your-username/feather-mvp-cpp.git
cd feather-mvp-cpp
mkdir build && cd build
cmake .. -DCMAKE_PREFIX_PATH=$(brew --prefix qt@5)
make
```

If you installed Qt via a package manager other than Homebrew, adjust `CMAKE_PREFIX_PATH` accordingly or configure Qt through your environment.  On Linux, you can often omit the `CMAKE_PREFIX_PATH` if Qt is installed in a standard location.

### Running

After building, run the wallet application with:

```bash
./feather_mvp
```

You should see a window with an empty central widget and a status bar at the bottom showing your balance in the selected unit.  Use the **Settings → Preferences…** menu to change the display unit.

## Project structure

```
feather_mvp_cpp/
  ├── CMakeLists.txt      – CMake build script
  ├── README.md           – This file
  └── src/
       ├── main.cpp        – Entry point for the application
       ├── MainWindow.h/cpp – Implements the main window and status bar
       ├── SettingsDialog.h/cpp – Preferences dialog for unit selection
       ├── utils/
       │    ├── config.h/cpp – Lightweight configuration store
       └── wallet.h/cpp     – Simple wallet class that returns a dummy balance
```

### Extending the MVP

This MVP is intended as a starting point for developers who wish to explore the Feather codebase or experiment with Qt.  To build a fully functional wallet you would need to:

1. **Integrate Monero RPC** – Use the `monero-wallet-rpc` API or direct bindings to query balances and create transactions.
2. **Implement persistent settings** – Extend the `Config` class to read and write a configuration file.
3. **Recreate additional dialogs** – The original wallet includes account, address book, transaction history and other screens.  These can be recreated using Qt Designer `.ui` files or programmatic layouts.
4. **Match the original visuals** – Apply stylesheets, icons and layout details to match the Feather UI precisely.

## License

This project is distributed under the **BSD 3‑Clause License**, like the original Feather wallet.  See the `LICENSE` file in the original project for details.