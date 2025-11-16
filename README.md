# Random Lib

A tiny C++ library for generating random numbers.

## Getting started

Copy `Random.h` to your project. Include `Random.h` in the file you want to use the library features.

## Examples

### Random int

```
int randomInt = Random::Integer<int>(0, 10);
std::cout << "Random integer: " << randomInt;
```

Possible output :
```
Random integer: 7
```

### Random float

```
float randomFloat = Random::Real<float>(0, 10);
std::cout << "Random float: " << randomFloat;
```

Possible output :
```
Random float: 6.86196
```

### Random double between 0 and 1

```
double normalizedRandomDouble = Random::Real<double>();
std::cout << "Normalized random double: " << normalizedRandomDouble << '\n';
```

Possible output :
```
Normalized random double: 0.759764
```