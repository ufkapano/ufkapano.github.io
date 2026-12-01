#ifndef BASEQUEUE_HPP
#define BASEQUEUE_HPP

template <typename T>
class BaseQueue {
public:
    BaseQueue() = default; // default constructor
    ~BaseQueue() = default;
    BaseQueue(const BaseQueue& other) = default; // copy constructor
    BaseQueue(BaseQueue&& other) = default; // move constructor
    BaseQueue& operator=(const BaseQueue& other) = default; // copy assignment operator, return *this
    BaseQueue& operator=(BaseQueue&& other) = default; // move assignment operator, return *this
    virtual bool empty() const = 0; // checks if the container has no elements
    virtual bool full() const = 0; // checks if the container is full
    virtual std::size_t size() const = 0; // liczba elementow
    virtual std::size_t max_size() const = 0; // najwieksza mozliwa liczba elementow
    virtual void push(const T& item) = 0; // dodanie do kolejki
    virtual void push(T&& item) = 0; // dodanie do kolejki
    virtual T& front() = 0; // zwraca poczatek, nie usuwa
    virtual T& back() = 0; // zwraca koniec, nie usuwa
    virtual void pop() = 0; // usuwa poczatek
    virtual void clear() = 0; // czyszczenie z elementow
    virtual void display() const = 0;
};

#endif

// EOF
