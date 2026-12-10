#ifndef MANIPULATOR_HPP
#define MANIPULATOR_HPP
#include <iostream>

typedef std::ostream&(*PTF)(std::ostream&,int,int,char); 

class manipulator {
    PTF f;
    int w;
    int n;
    char fill;
public:
    manipulator(PTF F, int W, int N, char FILL) {
        f = F;
        w = W;
        n = N;
        fill = FILL;
    }

    friend std::ostream& operator<<(std::ostream& out, manipulator manip);
};

std::ostream& operator<<(std::ostream& out, manipulator manip) {
    return manip.f(out, manip.w, manip.n, manip.fill);
}

std::ostream& fmanip(std::ostream& s, int w, int n, char fill) {
    s.width(w);
    s.flags(std::ios::fixed | std::ios::left); 
    s.precision(n); 
    s.fill(fill); 
    return s;
} 

manipulator wp(int w, int n, char fill) {
    return manipulator(fmanip, w, n, fill);
}

#endif