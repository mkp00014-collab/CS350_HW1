SOFTWARE REQUIREMENTS
---
Mac users need Xcode installed.

Windows users need Visual Studio and the Windows Subsystem for Linux with required packages installed. Follow the How-To Guide in eCampus to get set up.


OPENING THE STARTER CODE
---
1. You must un-ZIP the Stater Code ZIP file. On a Mac, double-clicking on the ZIP file will un-ZIP it. On Windows, you need to right-click and choose Extract All.

2. If you are on a Windows computer, double-click the .sln file to open the project in Visual Studio. If you are on a Mac, double-click the .xcodeproj file to open the project in Xcode.


RUNNING THE UNIT TESTS
---
The unit tests will display output on the screen when you run the main program. They are called from the main() function.


NOTES FOR VISUAL STUDIO USERS
---
1. If this is the first time you have used Windows Subsystem for Linux when compiling code in Visual Studio, required .h file may not be cached yet and may show as missing with a red squiggly underline in IntelliSense. These errors are false positives. You can force Visual Studio to try to compile by going to Build > Rebuild Solution or by running the program. As long as it compiles successfully, you can ignore the red squiggly underlines. They will go away once you exit and restart Visual Studio.

2. If you do not #include the assignment-specific .h file first in your .c file, you may get an IntelliSense warning about _Float64 or a similar variable type being undefined. This is a false positive and can be ignored. The problem should go away if you #include the assignment-specific .h file first.

3. You may get IntelliSense errors about the identifier __builtin_free being unidentified. This is a known bug in Visual Studio related to WSL2 and can be ignored.

4. When running your code from Visual Studio on Windows, avoid unusual characters like ( and # in your path. They may cause compilation to timeout during the linker step.

5. If there is a space in your path, you will get "-bash : error : line 2: cd: too many arguments" or a similar error message when running or compiling your program. This can be ignored.