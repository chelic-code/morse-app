# Build Windows

- ## Debug

powershell
```
mkdir build
cmake ..
cmake --build . --config Debug
cd Debug
./app
```

- ### Release

powershell
```
mkdir build
cmake ..
cmake --build . --config Release
cd Release
./app
```