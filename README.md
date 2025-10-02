# COS 110 - Practical 6 Stubs

Welcome to the Practical 6 starter code repository! These are **minimal stubs** - just enough to compile with correct function signatures. You need to implement all the TODO sections.

## Quick Start with GitHub Codespaces

[![Open in GitHub Codespaces](https://github.com/codespaces/badge.svg)](https://codespaces.new/SwiftTuition/COS110-Practical6-Stubs)

Click the badge above to launch a complete development environment in your browser - no installation required!

## Setup Gemini CLI (AI Assistant)

Once in Codespaces, run these commands in the terminal:

```bash
# Install Gemini CLI globally
npm install -g @google/gemini-cli

# Authenticate with your Google account
gemini auth
```

Follow the prompts to login with your Google account. Now you can ask Gemini questions right in your terminal!

### Example Questions

```bash
# Ask for explanations
gemini "What is multiple inheritance in C++?"

# Get debugging help
gemini "Why does my Tile destructor need to delete the player?"

# Understand concepts
gemini "Explain exception handling with try-catch blocks"
```

## What's Included

### Stubs (TODO Implementation Required)
- **Header files (.h)** - Complete class declarations (DO NOT MODIFY - FitchFork overwrites these)
- **Stub implementations (.cpp)** - Minimal code with TODO comments showing what you need to implement
- **main.cpp** - Empty test file for you to write tests

### Documentation
- **Assignment Specs.md** - Full specification with all requirements
- **Figure Descriptions.md** - UML class diagrams
- **arena.txt** - Example arena file for testing

## Implementation Status

All `.cpp` files contain:
- ✅ Correct function signatures that will compile
- ✅ Proper includes and namespaces
- ✅ TODO comments explaining what each function should do
- ❌ NO actual implementation logic - that's your job!

## Compilation

The stubs will compile, but won't do anything useful yet:

```bash
# This will compile successfully (with warnings about unused parameters)
g++ -Wall *.cpp -o main

# But running it won't do much:
./main
# Output: "Practical 6 - Arena Game"
#         "Implement the classes and test your code here!"
```

To make it work, you need to replace all the `// TODO` sections with your implementation!

## How to Use These Stubs

1. **Read the spec** - Check `Assignment Specs.md` for each function's requirements
2. **Find the TODO** - Each function has comments explaining what to implement
3. **Write your code** - Replace the TODO and placeholder returns with real logic
4. **Test locally** - Write tests in `main.cpp` before submitting to FitchFork
5. **Check memory** - Run valgrind to ensure no leaks

## Example: Implementing TileException

Here's how a stub looks vs what you need to do:

**Stub (what you get):**
```cpp
TileException::TileException(const std::string& message) {
    // TODO: Store the message parameter in the member variable
}

std::string TileException::getMessage() const {
    // TODO: Return the stored message
    return "";  // Placeholder
}
```

**Your implementation (what you write):**
```cpp
TileException::TileException(const std::string& message) {
    this->message = message;  // Store it!
}

std::string TileException::getMessage() const {
    return message;  // Return it!
}
```

## Testing for Memory Leaks

```bash
# Compile with debug symbols
g++ -g -Werror -Wall *.cpp -o main

# Run valgrind
valgrind --leak-check=full ./main
```

## Important Notes

### C++98 Standard
You must use C++98 standard. This means:
- Use `NULL` instead of `nullptr`
- Use `std::stringstream` instead of `std::to_string()`
- Only use allowed libraries: `iostream`, `sstream`, `fstream`, `string`

### Memory Management
Critical memory patterns to implement:
- **Tiles OWN players** - Tile destructor must delete player if not NULL
- **removePlayer() sets NULL** - Does NOT delete (player moves to another tile)
- **addPlayer() transfers ownership** - Tile now owns the player
- Always check for NULL before deleting pointers

### Header Files
**DO NOT modify the .h files** - FitchFork will overwrite them during testing! Only edit .cpp files.

## Getting Help

### Swift Tuition Learning Guide
For comprehensive explanations and multiple implementation approaches:
- **Practical 6 Guide**: Detailed walkthrough of the 28/28 Tile implementation
- Covers memory ownership patterns, multiple inheritance, exception handling
- Shows pseudocode and multiple approaches for each function

### Contact
- **Email**: admin@swifttuition.co.za
- **WhatsApp**: +27 73 499 6948

## File Structure

```
.
├── *.h                      # Header files (DO NOT MODIFY)
├── *.cpp                    # Stub implementations (IMPLEMENT TODOS)
├── main.cpp                 # Write your tests here
├── arena.txt                # Example arena file
├── Assignment Specs.md      # Full requirements
└── Figure Descriptions.md   # UML diagrams
```

## Next Steps

1. ✅ Start with TileException (simplest - only 2 functions)
2. ✅ Move to Threat (base class with constructor and destructor)
3. ✅ Implement Tile (core class - 11 functions, focus on memory management)
4. ✅ Implement derived tiles (EndTile, BoobyTrappedTile, LethalTile)
5. ✅ Implement Player hierarchy (Player, Pacifist, Villain)
6. ✅ Implement Arena (most complex - file I/O, 2D arrays, exception handling)
7. ✅ Write comprehensive tests in main.cpp
8. ✅ Test with valgrind for memory leaks
9. ✅ Submit to FitchFork!

---

**Remember:** These are stubs, not solutions. You need to implement all the logic yourself based on the specification. The TODOs guide you, but you write the code!

**Swift Tuition** - *Making coding swift and simple*
