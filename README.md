# cis165-final-lab
cis165-final-lab/   sort_students.cpp   student.txt   sorted_student.txt   README.md   AI_REFLECTION.md


# Final Lab: Read, Sort, and Write Records

**Course Section:** CIS-165-W099  
**Language:** C++17

## Program Description

This program reads student names, IDs, and GPAs from student.txt, stores the information in parallel arrays, sorts the records alphabetically using bubble sort, and writes the sorted records to sorted_student.txt.

## Initial Plan

The program will:

1. Open student.txt using fstream.
2. Check whether the input file opened successfully.
3. Create three parallel arrays to store names, IDs, and GPAs.
4. Use a loop to read each complete record and count the number of records.
5. Use bubble sort to compare adjacent names alphabetically.
6. Swap the corresponding IDs and GPAs whenever two names are swapped.
7. Open sorted_student.txt and check whether it opened successfully.
8. Use iomanip and setw to write the sorted records in aligned columns.
9. Display a confirmation message only after successfully writing the output file.

The expected alphabetical order is Alex, Brian, John, Maria, and Zoe, with each student's original ID and GPA preserved.

## Required Files

- sort_students.cpp
- student.txt
- sorted_student.txt
- README.md
- AI_REFLECTION.md

## How to Compile and Run

Make sure student.txt is located in the same working directory as the program.

Compile using a C++17 compiler:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic sort_students.cpp -o sort_students
```

Run the program:

```bash
./sort_students
```

The program creates sorted_student.txt in the current working directory.

Both AI-assisted test compilations completed successfully with no compiler errors or warnings.

## Column Formatting

The program uses iomanip and setw to align the output.

| Column | Width | Alignment |
|--------|------:|-----------|
| Name | 12 | Left |
| ID | 8 | Right |
| GPA | 8 | Right |

Named constants store the column widths to make the program easier to understand and maintain.

## Testing

The following tests were performed by compiling and running the program with AI assistance. Expected results were established before execution and compared with the actual generated output.

### Test 1: Assigned Five Records

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```

**Expected Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Actual Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Result:** PASS. All five records matched the expected output.

### Test 2: Already Sorted Records

**Input:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```

**Expected Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Actual Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Result:** PASS. The program preserved the correct order and all record relationships.

### Test 3: Reverse-Ordered Records

**Input:**

```text
Zoe 1066 2.7
Maria 1044 3.2
John 1001 3.9
Brian 1033 3.6
Alex 1023 3.8
```

**Expected Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Actual Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Result:** PASS. The program successfully performed multiple swaps and preserved each student's ID and GPA.

### Test 4: Five Fictional Records

**Input:**

```text
Taylor 4005 2.8
Avery 4002 3.7
Morgan 4001 3.1
Casey 4004 4.0
Jordan 4003 3.4
```

**Expected Output:**

```text
Avery           4002     3.7
Casey           4004       4
Jordan          4003     3.4
Morgan          4001     3.1
Taylor          4005     2.8
```

**Actual Output:**

```text
Avery           4002     3.7
Casey           4004       4
Jordan          4003     3.4
Morgan          4001     3.1
Taylor          4005     2.8
```

**Result:** PASS. The program correctly sorted different names, IDs, and GPAs without relying on hard-coded records. The GPA of 4.0 is displayed as 4, which represents the same numeric value.

### Test 5: Missing Input File

**Starting Condition:**

student.txt was temporarily removed.

**Expected Output:**

```text
Error: could not open student.txt.
```

**Actual Output:**

```text
Error: could not open student.txt.
```

**Result:** PASS. The program returned exit code 1, stopped without generating an output file, and did not display a success message.

### Test 6: Additional Test — Single Student

**Input:**

```text
Robin 5001 3.5
```

**Expected Output:**

```text
Robin           5001     3.5
```

**Actual Output:**

```text
Robin           5001     3.5
```

**Result:** PASS. The program handled a single record without requiring any swaps.

### Test 7: Additional Test — Incomplete Record

**Input:**

```text
Robin 5001
```

**Expected Output:**

```text
Error: incomplete or invalid student record.
```

**Actual Output:**

```text
Error: incomplete or invalid student record.
```

**Result:** PASS. The program detected the missing GPA, returned exit code 1, and did not claim success.

### Test 8: Additional Test — Output File Cannot Open

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```

**Starting Condition:**

A directory named sorted_student.txt was temporarily created to prevent the output file from opening.

**Expected Output:**

```text
Error: could not open sorted_student.txt.
```

**Actual Output:**

```text
Error: could not open sorted_student.txt.
```

**Result:** PASS. The program detected the output-file problem, returned exit code 1, and stopped without displaying a success message.

The temporary directory was removed after testing.

### Test 9: Final Run With Assigned Input Restored

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```

**Expected Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Actual Output:**

```text
Alex            1023     3.8
Brian           1033     3.6
John            1001     3.9
Maria           1044     3.2
Zoe             1066     2.7
```

**Actual Console Message:**

```text
Successfully sorted 5 records into sorted_student.txt.
```

**Result:** PASS. The original assigned input was restored, the final program was recompiled, and the generated sorted_student.txt matched the expected output exactly.

## Test Summary

| Test | Result |
|------|--------|
| Assigned five records | PASS |
| Already sorted records | PASS |
| Reverse-ordered records | PASS |
| Five fictional records | PASS |
| Missing input file | PASS |
| Single student | PASS |
| Incomplete record | PASS |
| Output file cannot open | PASS |
| Final run with original input | PASS |

All nine tests passed. No compiler warnings or errors occurred.

## Code Explanation

### 1. How are the three fields read, and how does the program keep each record together during sorting?

The program uses the extraction operator to read a name, ID, and GPA from the input file. Each complete record is stored in three parallel arrays named names, ids, and gpas.

The information for each student is stored at the same index in all three arrays. For example, names[0], ids[0], and gpas[0] belong to the same student.

Whenever two names are swapped during sorting, the corresponding IDs and GPAs are also swapped. This ensures that the information remains associated with the correct student.

### 2. What sorting algorithm is used? Trace one pass with the assigned records.

The program uses bubble sort. Bubble sort compares adjacent names and swaps them if they are not in alphabetical order.

The original name order is:

```text
Alex, Maria, John, Zoe, Brian
```

During the first pass:

1. Compare Alex and Maria. No swap is needed.
2. Compare Maria and John. Swap both names and their corresponding IDs and GPAs.
3. Compare Maria and Zoe. No swap is needed.
4. Compare Zoe and Brian. Swap both names and their corresponding IDs and GPAs.

After the first pass, the complete records are:

```text
Alex 1023 3.8
John 1001 3.9
Maria 1044 3.2
Brian 1033 3.6
Zoe 1066 2.7
```

Zoe is now in the correct final position. Additional passes move Brian and the remaining records into their correct alphabetical positions.

### 3. How does the program handle already sorted and reverse-ordered files?

The nested loops compare adjacent names regardless of their original order.

If the records are already sorted, the comparison condition is false, so no swaps occur.

If the records are in reverse order, multiple swaps occur during each pass. Each completed pass places the largest remaining name in its correct position.

The process continues until all records are in ascending alphabetical order.

### 4. How do fstream, setw, the working directory, and file-open checks affect the result?

The fstream library allows the program to read records from student.txt and write records to sorted_student.txt.

The setw function from the iomanip library sets the minimum width of each output field. This creates organized and aligned columns.

The working directory is important because the program uses relative filenames. The input file must be located in the directory from which the program is executed.

The program checks whether both the input and output files open successfully. If either file cannot be opened, the program displays a clear error message and stops instead of incorrectly reporting success.

The program also checks for incomplete records, excessive record counts, empty input, and output-writing errors.

The optional average GPA calculation was not included because it is not required for the base assignment.

## Final Verification

After testing, the temporary changes to student.txt were removed. The original instructor-provided five records were restored.

The final source file was compiled again using C++17 with compiler warnings enabled. The program was executed successfully, and the final sorted_student.txt was generated.

Verification confirmed that:

- All five assigned records were included.
- Names were sorted alphabetically.
- Each ID remained associated with the correct name.
- Each GPA remained associated with the correct name.
- Output columns were aligned.
- The program compiled without errors or warnings.
- All nine tests passed.

## AI Assistance

ChatGPT was used to assist with program development, testing, documentation, and explanations. The test results included in this README were obtained from actual executions of the compiled program.

Additional information about AI use, design decisions, and learning is included in AI_REFLECTION.md.
