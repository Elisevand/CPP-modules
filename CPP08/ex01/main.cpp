#include "Span.hpp"

// main du sujet
int main()
{
    std::cout << "---- subject main ----" << std::endl;
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::cout << "---- exception tests ----" << std::endl;
    try {
        sp.addNumber(1);
        std::cout << "Number added successfully" << std::endl;
    }
    catch (const Span::sizeMax &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    try {
        Span empty(5);
        std::cout << empty.shortestSpan() << std::endl;
        std::cout << "Shortest span found" << std::endl;
    }
    catch (const Span::noSpan& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "---- test addnumbers ----" << std::endl;
    Span s(10);
    int numbers_to_add[] = {5, 4, 3, 8, 50};
    s.addNumbers(numbers_to_add, numbers_to_add + 5);
    std::cout << "Shortest span:" << s.shortestSpan() << std::endl;
    std::cout << "Longest span:" << s.longestSpan() << std::endl;

    std::cout << "---- test addnumbers de 10000 nombres ----" << std::endl;
    Span big_s(10000);
    std::vector<int> big_v;
    for (int i = 0; i < 10000; i++) {
        big_v.push_back(i);
    }
    try {
        big_s.addNumbers(big_v.begin(), big_v.end());
        std::cout << "Successfully added 10000 numbers to span" << std::endl;
        std::cout << "Shortest span:" << big_s.shortestSpan() << std::endl;
        std::cout << "Longest span:" << big_s.longestSpan() << std::endl;
    }
    catch (const std::exception &e) {
        std::cout << "Exception caught:" << e.what() << std::endl;
    }
    return 0;
}
