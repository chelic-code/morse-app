# Morse Translator / Транслятор азбуки Морзе

[Русский](#русский) | [English](#english)

---

## Русский

Консольная программа на C++ для перевода текста в азбуку Морзе и обратно.

### Возможности

- Перевод латинских букв `A–Z` в азбуку Морзе и обратно (регистр не важен).
- Поддержка цифр `0–9`.
- Перевод слов и фраз с пробелами.
- Простое интерактивное меню в консоли.

### Формат записи

- Буквы и цифры в азбуке Морзе разделяются пробелом.
- Слова разделяются символом `/` с пробелами вокруг: ` / `.

Примеры:

| Текст | Азбука Морзе |
|---|---|
| `HELLO WORLD` | `.... . .-.. .-.. --- / .-- --- .-. .-.. -..` |
| `SOS 123` | `... --- ... / .---- ..--- ...--` |

### Требования

- CMake 3.25 или новее
- Компилятор с поддержкой C++

### Сборка

```bash
cmake -B build
cmake --build build --config Release
```

Готовый исполняемый файл называется `app`. Путь к нему зависит от генератора CMake:

- Windows (многоконфигурационная сборка): `build\Release\app.exe`
- Linux / macOS (одноконфигурационная сборка): `build/app`

Запуск на Windows:

```powershell
.\build\Release\app.exe
```

Запуск на Linux / macOS:

```bash
./build/app
```

> **Примечание для Linux / macOS:** корневой файл сборки сейчас называется `cmakelists.txt` (с маленькой буквы). На регистрозависимых файловых системах CMake ищет строго `CMakeLists.txt`, поэтому при необходимости переименуйте файл:
>
> ```bash
> mv cmakelists.txt CMakeLists.txt
> ```

### Использование

После запуска появится меню:

```text
1 - morse -> english
2 - english -> morse
3 - exit
```

1. Введите `1`, чтобы перевести азбуку Морзе в текст.
2. Введите `2`, чтобы перевести текст в азбуку Морзе.
3. Введите `3`, чтобы выйти из программы.

Пример перевода текста в Морзе:

```text
2 - english -> morse
enter text or offer on english HELLO WORLD
.... . .-.. .-.. --- / .-- --- .-. .-.. -..
```

Пример перевода Морзе в текст:

```text
1 - morse -> english
enter text or offer on morse .... . .-.. .-.. --- / .-- --- .-. .-.. -..
HELLO WORLD
```

### Ограничения

- Поддерживаются только латинские буквы `A–Z` и цифры `0–9`.
- Кириллица и знаки пунктуации при переводе в Морзе пропускаются.
- При вводе Морзе соблюдайте формат: пробел между буквами и ` / ` между словами.

### Структура проекта

```text
morse-app/
├── app/
│   └── app.cpp              # Консольный интерфейс и меню
├── core/
│   ├── list_morse.hpp/.cpp  # Таблица символов азбуки Морзе
│   ├── input_morse.hpp/.cpp # Морзе -> текст
│   └── output_morse.hpp/.cpp# Текст -> Морзе
├── assets/                  # Графические материалы
├── doc/                     # Дополнительная документация
├── tests/                   # Скрипт сборки / тесты
└── cmakelists.txt           # Конфигурация CMake
```

---

## English

A console C++ application for translating text to Morse code and back.

### Features

- Converts Latin letters `A–Z` to and from Morse code (case-insensitive).
- Supports digits `0–9`.
- Handles words and phrases with spaces.
- Simple interactive console menu.

### Morse Format

- Letters and digits in Morse code are separated by a space.
- Words are separated by `/` surrounded by spaces: ` / `.

Examples:

| Text | Morse code |
|---|---|
| `HELLO WORLD` | `.... . .-.. .-.. --- / .-- --- .-. .-.. -..` |
| `SOS 123` | `... --- ... / .---- ..--- ...--` |

### Requirements

- CMake 3.25 or newer
- A C++ compiler

### Build

```bash
cmake -B build
cmake --build build --config Release
```

The resulting executable is named `app`. Its location depends on the CMake generator:

- Windows (multi-config build): `build\Release\app.exe`
- Linux / macOS (single-config build): `build/app`

Run on Windows:

```powershell
.\build\Release\app.exe
```

Run on Linux / macOS:

```bash
./build/app
```

> **Linux / macOS note:** the root build file is currently named `cmakelists.txt` (lowercase). On case-sensitive file systems CMake looks for `CMakeLists.txt` strictly, so rename it if needed:
>
> ```bash
> mv cmakelists.txt CMakeLists.txt
> ```

### Usage

When you start the program, you will see the menu:

```text
1 - morse -> english
2 - english -> morse
3 - exit
```

1. Enter `1` to translate Morse code into text.
2. Enter `2` to translate text into Morse code.
3. Enter `3` to exit the program.

Example: text to Morse:

```text
2 - english -> morse
enter text or offer on english HELLO WORLD
.... . .-.. .-.. --- / .-- --- .-. .-.. -..
```

Example: Morse to text:

```text
1 - morse -> english
enter text or offer on morse .... . .-.. .-.. --- / .-- --- .-. .-.. -..
HELLO WORLD
```

### Limitations

- Only Latin letters `A–Z` and digits `0–9` are supported.
- Cyrillic characters and punctuation are skipped when encoding to Morse.
- When entering Morse code, follow the format: a space between letters and ` / ` between words.

### Project Structure

```text
morse-app/
├── app/
│   └── app.cpp              # Console interface and menu
├── core/
│   ├── list_morse.hpp/.cpp  # Morse code character table
│   ├── input_morse.hpp/.cpp # Morse -> text
│   └── output_morse.hpp/.cpp# Text -> Morse
├── assets/                  # Image assets
├── doc/                     # Additional documentation
├── tests/                   # Build script / tests
└── cmakelists.txt           # CMake configuration
```
