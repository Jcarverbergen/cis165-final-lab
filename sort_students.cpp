        }

        if (count == MAX_RECORDS) {
            cerr << "Error: too many student records." << endl;
            return 1;
        }

        names[count] = name;
        ids[count] = id;
        gpas[count] = gpa;
        count++;
    }

    if (!inputFile.eof() || inputFile.bad()) {
        cerr << "Error: could not finish reading student.txt." << endl;
        return 1;
    }

    inputFile.close();

    if (count == 0) {
        cerr << "Error: student.txt contains no records." << endl;
        return 1;
    }

    // Bubble sort by name; swap IDs and GPAs along with names.
    for (int pass = 0; pass < count - 1; pass++) {
        for (int i = 0; i < count - 1 - pass; i++) {
            int next = i + 1;
            if (names[i] > names[next]) {
                string tempName = names[i];
                names[i] = names[next];
                names[next] = tempName;

                int tempId = ids[i];
                ids[i] = ids[next];
                ids[next] = tempId;

                double tempGpa = gpas[i];
                gpas[i] = gpas[next];
                gpas[next] = tempGpa;
            }
        }
    }

    fstream outputFile("sorted_student.txt", ios::out);
    if (!outputFile.is_open()) {
        cerr << "Error: could not open sorted_student.txt." << endl;
        return 1;
    }

    for (int i = 0; i < count; i++) {
        outputFile << left << setw(NAME_WIDTH) << names[i]
                   << right << setw(ID_WIDTH) << ids[i]
                   << setw(GPA_WIDTH) << gpas[i] << endl;
    }

    outputFile.close();
    if (outputFile.fail()) {
        cerr << "Error: could not finish writing sorted_student.txt." << endl;
        return 1;
    }

    cout << "Successfully sorted " << count
         << " records into sorted_student.txt." << endl;

    return 0;
}
