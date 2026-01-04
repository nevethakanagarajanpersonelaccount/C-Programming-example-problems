#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char passenger[100], dest_input[50], stored_dest[50];
    char line[100], valid_dest[50];
    int match_found = 0;

    // Read passenger details
    printf("Passenger Name: ");
    fgets(passenger, 100, stdin);
    passenger[strcspn(passenger, "\n")] = 0;

    printf("Destination: ");
    fgets(dest_input, 50, stdin);
    dest_input[strcspn(dest_input, "\n")] = 0;

    // Convert input destination to lowercase manually
    for(int i = 0; dest_input[i]; i++) {
        stored_dest[i] = (dest_input[i] >= 'A' && dest_input[i] <= 'Z') ?
                         dest_input[i] + 32 : dest_input[i];
    }
    stored_dest[strlen(dest_input)] = '\0';

    // Open destinations file for reading
    fp = fopen("destinations.txt", "r");
    if(fp == NULL) {
        printf("Error: destinations.txt not found!\n");
        printf("Create file with destinations (one per line):\n");
        printf("mumbai\ndelhi\nbangalore\nchennai\nkolkata\n");
        return 1;
    }

    // Verify destination using strcmp against file contents
    while(fgets(line, 100, fp)) {
        line[strcspn(line, "\n")] = 0;  // Remove newline
        if(strcmp(stored_dest, line) == 0) {
            match_found = 1;
            strcpy(valid_dest, dest_input);  // Copy original case for ticket
            break;
        }
    }
    fclose(fp);

    // Create ticket file using file functions
    fp = fopen("ticket.txt", "w");
    if(fp == NULL) {
        printf("Error creating ticket file!\n");
        return 1;
    }

    // Write formatted ticket to file using fprintf
    fprintf(fp, "╔══════════════════════════════════════╗\n");
    fprintf(fp, "║           BUS TICKET                 ║\n");
    fprintf(fp, "╠══════════════════════════════════════╣\n");
    fprintf(fp, "║ Name     : % -30s ║\n", passenger);
    fprintf(fp, "║ To       : % -30s ║\n", valid_dest);

    if(match_found) {
        fprintf(fp, "║ Status   : CONFIRMED                 ║\n");
        fprintf(fp, "║ Ticket ID: BTK%04d                 ║\n", 1001);
    } else {
        fprintf(fp, "║ Status   : INVALID DESTINATION       ║\n");
        fprintf(fp, "║ Available: Check destinations.txt    ║\n");
    }
    fprintf(fp, "╚══════════════════════════════════════╝\n");
    fclose(fp);

    // Display result on screen
    printf("\nTicket generated in 'ticket.txt'\n");
    if(match_found) {
        printf("✓ Ticket CONFIRMED for %s\n", valid_dest);
    } else {
        printf("✗ Invalid destination!\n");
    }

    return 0;
}
