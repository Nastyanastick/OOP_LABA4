#pragma once
#include <iostream>
#include <concepts>
#include <memory>
#include <cassert>

template <class T>
concept Arrayable = std::is_default_constructible<T>::value;

template <Arrayable T>
class Array {
public:
    Array() : _size(0), _array{nullptr} {}

    Array(const std::initializer_list<T> &t) {
        _array = std::shared_ptr<T[]>(new T[t.size()]);
        size_t i{0};
        for (auto &c : t)
            _array[i++] = c;
        _size = t.size();
    }

    Array(const Array &other) {
        _size = other._size;
        _array = std::shared_ptr<T[]>(new T[_size]);
        for (size_t i{0}; i < _size; ++i)
            _array[i] = other._array[i];
    }

    Array(Array &&other) noexcept {
        _size = other._size;
        _array = other._array;
        other._size = 0;
        other._array = nullptr;
    }

    T &operator[](size_t index) {
        assert(index < _size);
        return _array[index];
    }

    const T &operator[](size_t index) const {
        assert(index < _size);
        return _array[index];
    }

    size_t size() const {
        return _size;
    }

private:
    size_t _size;
    std::shared_ptr<T[]> _array;
};
