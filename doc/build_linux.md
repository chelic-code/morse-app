# Build linux

- ## Debug

bash
```
mkdir build
cmake ..
cmake --build . --config Debug
cd Debug
./app
```

- ### Release

bash
```
mkdir build
cmake ..
cmake --build . --config Release
cd Release
./app
```