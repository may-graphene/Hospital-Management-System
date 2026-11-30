# Hospital Management System — C++17 starter

This is a team scaffold, not the finished assignment. The common models, proposed method signatures, menu shell, build setup, ownership and test placeholders are provided. Data-structure methods intentionally throw TODO errors until the assigned members implement them; test placeholders report SKIPPED. No functional results are claimed.

## Build and run
From this folder with CMake and a C++ compiler installed:
```
cmake -S . -B build
cmake --build build --config Debug
```
Run `./build/hospital` on Linux/macOS, or `build\Debug\hospital.exe` on Windows with Visual Studio generator (some generators put it in `build\hospital.exe`). With MinGW in VS Code PowerShell, an alternative is:
```
g++ -std=c++17 -Iinclude main.cpp src/*.cpp tests/*.cpp -o hospital.exe
.\hospital.exe
```
Use menu 9 to see current test status; 0 exits. There is only one main().

## Team workflow
1. Read OWNERSHIP.md and agree on shared models and method interfaces before implementing.
2. Implement your TODOs and associated tests; keep the shared headers consistent.
3. Run tests using synthetic patient records. Empty pop/peek/search return std::nullopt; rejected operations return false. Agree on duplicate handling and waiting-time assumptions.
4. Queue: circular bounded array, FIFO. Estimated wait = waiting count × assumed minutes per patient (team can refine). Emergency: binary max-heap, Critical first; arrival-order tie-break, reheapify both directions as needed. Doctor list: doubly linked nodes with cleanup. Stack: LIFO, one per patient. BST: unique patient ID, sorted inorder. Hash table: unique national ID, separate chaining.
5. Register consistently in BST and hash table; avoid duplicate IDs; define queue admission and deletion policies. Do not delete a queued patient unless all structures are updated consistently. Use an independent history per patient. The map is only an integration index, not a substitute for required structures.
6. Use one branch per owner if using Git. Avoid ready-made queue/stack/priority_queue/unordered_map for the required structures. Test and review shared changes before merging.
7. Replace test placeholders with checks that fail on incorrect results. Test each section through main menu option 9. Include real results and code in the final PDF.

Official submission: 10 members only; PDF report including names, code for all sections and tests in main with obtained results. Complete C++ code ready on lab/laptop. Deadline 11 December 2026 (as written 11/12/2026). Team leader alone uploads PDF to Teams. Discussion date not announced. See original assignment. C++17, file layout and implementation choices are proposed conventions, not additional instructor requirements.
