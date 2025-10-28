bool strictlyEqual(const int list1[], const int list2[], int size) {
    for (int i = 0; i < size; i++) {
        if (list1[i] != list2[i]) return false;
    }
    return true;
}

int main() {

    int size;
    cin >> size;
    int list1[size], list2[size];

    for (int i = 0; i < size; ++i) {
        cin >> list1[i];
    }

    for (int i = 0; i < size; i++) {
        cin >> list2[i];
    }

    cout << boolalpha;
    int result = strictlyEqual(list1, list2, size);

    if (result) {
        cout << "Two lists are strictly identical";
    }else {
        cout << "Two lists are not strictly identical";
    }

    return 0;
}
