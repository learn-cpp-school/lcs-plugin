# LCS Plugin

A plugin program allowing to inject events to LCS application(s) in order to ease user experience.

## Usage

```text
Usage: lcs-plugin <programPath> <event>
       programPath     Path to LCS application program
       event           Event to send LCS application program:
                        - 0: None
                        - 1: StartExerciseCheck
                        - 2: NextLesson
```

## Events

- StartExerciseCheck: when an exercise is currently opened on the LCS application, sending this event will trigger the checking of the user code.
- NextLesson: when an exercise is currently opened on the LCS application, sending this event will trigger the opening of the next lesson.

## Building

The project uses CMake (3.20 minimum) and requires a C++23 comoiler. For example if using GCC and Ninja:

```bash
cmake -S . -B build -G Ninja -DCMAKE_CXX_COMPILER=g++
cmake --build build
```

VSCode tasks are provided to configure and build the project but require using GCC and Ninja.

## License

The **LCS Plugin** is open-source software released under the PolyForm Noncommercial License 1.0.0.

See [LICENSE](LICENSE) for the complete license text.

Required Notice: Copyright (c) 2026 Sébastien Schutz (DevTigerart)
