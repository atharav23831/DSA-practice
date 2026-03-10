#include <iostream>


// Display polynomial
void displayPolynomial(Term* head) {
if (!head) { cout << "0\n"; return; }
Term* curr = head;
bool first = true;
while (curr) {
if (!first) {
if (curr->coeff >= 0) cout << " + ";
else cout << " - ";
} else {
if (curr->coeff < 0) cout << "-";
}
double a = abs(curr->coeff);
if (curr->pow == 0) cout << a;
else if (curr->pow == 1) cout << a << "x";
else cout << a << "x^" << curr->pow;
first = false;
curr = curr->next;
}
cout << endl;
}


// Add two polynomials and return result
Term* addPolynomial(Term* p1, Term* p2) {
Term* res = nullptr;
while (p1 && p2) {
if (p1->pow == p2->pow) {
double s = p1->coeff + p2->coeff;
insertTermSorted(res, s, p1->pow);
p1 = p1->next;
p2 = p2->next;
} else if (p1->pow > p2->pow) {
insertTermSorted(res, p1->coeff, p1->pow);
p1 = p1->next;
} else {
insertTermSorted(res, p2->coeff, p2->pow);
p2 = p2->next;
}
}
while (p1) { insertTermSorted(res, p1->coeff, p1->pow); p1 = p1->next; }
while (p2) { insertTermSorted(res, p2->coeff, p2->pow); p2 = p2->next; }
return res;
}


// Free list memory
void freePolynomial(Term* head) {
while (head) {
Term* t = head;
head = head->next;
delete t;
}
}


int main() {
cout << "Create first polynomial:\n";
Term* p1 = createPolynomial();
cout << "First polynomial: "; displayPolynomial(p1);


cout << "\nCreate second polynomial:\n";
Term* p2 = createPolynomial();
cout << "Second polynomial: "; displayPolynomial(p2);


Term* sum = addPolynomial(p1, p2);
cout << "\nSum polynomial: "; displayPolynomial(sum);


freePolynomial(p1); freePolynomial(p2); freePolynomial(sum);
return 0;
}