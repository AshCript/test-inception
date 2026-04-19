1. changed to iterator of list<int>.                                                                                                            68
2. when it is not equals to container.end(), then loop.                                                                                         81
3. need to store the value of *it++ and *it++ inside first and second variables,                                                                83
then compare them. So instead of the current condition in sortVector, we compare first < second
4. Refactoring container access : second and first instead.                                                                                     84
5. Refactoring container access : first and second instead.                                                                                     86
6. Everything should now list, not vector anymore : main_chain and pend_chain                                                                   91 92
Declaring a new iterator of pair of list p_it above those declarations.
7. Pushing pairs.begin()->second inside main_chain                                                                                              94
8. Initializing the p_it to the beginning of pairs.                                                                                             95
9. Loop while this iterator doesnt reach the end of the pairs.                                                                                  96
10. Pushing back iterator->first into main_chain.                                                                                               98
11. Pushing back iterator->second into pend_chain.                                                                                              99
12. Removed                                                                                                                                     100
13. Using list for the iterator, then initialize it to the begin value of the pend_chain                                                        126
    Using advance algorithm to move the iterator to the j - 1 position.
    Storing the value of the *iterator into a new variable (ex : val_to_insert).
    