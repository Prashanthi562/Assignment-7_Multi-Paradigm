// Integer list values were read and statistical results were produced from the given values using sortArray calculateMean calculateMedian calculateMode functions. 
// After arranging data and calculating the required calculations, Mean value, Median value and Mode value were obtained.

#include <stdio.h>

#define MAX 100

// Sorting array elements in ascending order
void sortArray(int arr[], int n) {

    int i, j, temp;

    // Iterating array elements for comparison
    for (i = 0; i < n - 1; i++) {

        // Comparing each element with remaining elements
        for (j = i + 1; j < n; j++) {

            // Swapping elements when larger value appears before smaller value
            if (arr[i] > arr[j]) {

                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

// Calculating mean value from all elements
float calculateMean(int arr[], int n) {

    int sum = 0;

    // Adding all elements together
    for (int i = 0; i < n; i++) {

        sum += arr[i];
    }

    // Returning average value
    return (float)sum / n;
}

// Calculating median value after sorting elements
float calculateMedian(int arr[], int n) {

    sortArray(arr, n);

    // Checking even number of elements
    if (n % 2 == 0) {

        // Finding average of middle two elements
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    } else {

        // Selecting middle element
        return arr[n/2];
    }
}

// Calculating mode value by finding most frequent elements
void calculateMode(int arr[], int n) {

    int maxCount = 0;

    printf("Mode: ");

    // Checking each element frequency
    for (int i = 0; i < n; i++) {

        int count = 0;

        // Counting occurrences of each element
        for (int j = 0; j < n; j++) {

            if (arr[j] == arr[i])
                count++;
        }

        // Updating highest frequency value
        if (count > maxCount)
            maxCount = count;
    }

    // Printing elements with highest frequency
    for (int i = 0; i < n; i++) {

        int count = 0;

        // Counting occurrences again for matching mode
        for (int j = 0; j < n; j++) {

            if (arr[j] == arr[i])
                count++;
        }

        // Displaying mode values
        if (count == maxCount) {

            printf("%d ", arr[i]);
        }
    }

    printf("\n");
}

// Starting program execution and reading input values
int main() {

    int n, arr[MAX];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    // Reading input values into array
    for (int i = 0; i < n; i++) {

        scanf("%d", &arr[i]);
    }

    // Displaying mean result
    printf("Mean: %.2f\n", calculateMean(arr, n));

    // Displaying median result
    printf("Median: %.2f\n", calculateMedian(arr, n));

    // Displaying mode result
    calculateMode(arr, n);

    return 0;
}