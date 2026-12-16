#pragma once

template <typename L, typename R>
class Hands {
private:
    L left;
    R right;

public:
    Hands(const L& l, const R& r) : left(l), right(r) {}

    L GetLeft() const { return left; }
    R GetRight() const { return right; }

    void SetLeft(const L& l) { left = l; }
    void SetRight(const R& r) { right = r; }
};
