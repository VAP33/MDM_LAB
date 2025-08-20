#include<iostream>
using namespace std;

int main() {
    int nU, nA, nB;

    // Universal Set
    cout << "Enter size of Universal Set: ";
    cin >> nU;
    int Univ[nU];
    cout << "Enter elements of Universal Set: ";
    for (int i = 0; i < nU; i++) {
        cin >> Univ[i];
    }

    // Drama Club (Set A)
    cout << "Enter size of Drama Club (Set A): ";
    cin >> nA;
    int A[nA];
    cout << "Enter elements of Drama Club: ";
    for (int i = 0; i < nA; i++) {
        cin >> A[i];
    }

    // Science Club (Set B)
    cout << "Enter size of Science Club (Set B): ";
    cin >> nB;
    int B[nB];
    cout << "Enter elements of Science Club: ";
    for (int i = 0; i < nB; i++) {
        cin >> B[i];
    }

    // Sorting A
    for (int i = 0; i < nA - 1; i++) {
        for (int j = 0; j < nA - 1 - i; j++) {
            if (A[j] > A[j + 1]) {
                int temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }

    // Sorting B
    for (int i = 0; i < nB - 1; i++) {
        for (int j = 0; j < nB - 1 - i; j++) {
            if (B[j] > B[j + 1]) {
                int temp = B[j];
                B[j] = B[j + 1];
                B[j + 1] = temp;
            }
        }
    }

    // Union and Intersection
    int i = 0, j = 0, k = 0, l = 0;
    int Union[nA + nB], Intersection[min(nA, nB)];

    while (i < nA && j < nB) {
        if (A[i] < B[j]) {
            Union[k++] = A[i++];
        } else if (A[i] > B[j]) {
            Union[k++] = B[j++];
        } else {
            Union[k++] = A[i];
            Intersection[l++] = A[i];
            i++; j++;
        }
    }
    while (i < nA) Union[k++] = A[i++];
    while (j < nB) Union[k++] = B[j++];

    // Output results as per assignment
    cout << "\nStudents in at least one club (A ∪ B): ";
    for (int m = 0; m < k; m++) cout << Union[m] << " ";

    cout << "\nStudents in both clubs (A ∩ B): ";
    for (int m = 0; m < l; m++) cout << Intersection[m] << " ";

    cout << "\nStudents in Drama but not in Science (A - B): ";
    for (int m = 0; m < nA; m++) {
        int found = 0;
        for (int n = 0; n < l; n++) {
            if (A[m] == Intersection[n]) { found = 1; break; }
        }
        if (!found) cout << A[m] << " ";
    }

    cout << "\nStudents in Science but not in Drama (B - A): ";
    for (int m = 0; m < nB; m++) {
        int found = 0;
        for (int n = 0; n < l; n++) {
            if (B[m] == Intersection[n]) { found = 1; break; }
        }
        if (!found) cout << B[m] << " ";
    }

    cout << "\nStudents not in any club: ";
    for (int m = 0; m < nU; m++) {
        int found = 0;
        for (int n = 0; n < k; n++) {
            if (Univ[m] == Union[n]) { found = 1; break; }
        }
        if (!found) cout << Univ[m] << " ";
    }

    cout << endl;
    return 0;
}
