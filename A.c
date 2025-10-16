 #include <stdio.h>
 void main()
{
 char vehicle_number[20];
 int entry_hour, entry_minute;
 int exit_hour, exit_minute;
 int total_entry_minutes, total_exit_minutes, duration_minutes;
 int total_hours;
 int total_amount;
 printf("Enter Vehicle Number: ");
 scanf("%s", &vehicle_number);
 printf("Enter Entry Time (HH MM): ");
 scanf("%d %d", &entry_hour, &entry_minute);
 printf("Enter Exit Time (HH MM): ");
 scanf("%d %d", &exit_hour, &exit_minute);
 total_entry_minutes = entry_hour* 60+ entry_minute;
 total_exit_minutes =exit_hour* 60+ exit_minute;
 duration_minutes= total_exit_minutes- total_entry_minutes;
 total_hours= duration_minutes / 60;
 if (duration_minutes % 60 > 0)
{
 total_hours = total_hours + 1;
 }
 if (total_hours <= 2)
{
    total_amount = total_hours * 5;
 }
 else
{
total_amount = 10 + (total_hours- 2) * 3;
 }
 printf("\n--- Parking Bill \n");
 printf("Vehicle No.: %s\n", vehicle_number);
 printf("Total Duration: %d hours\n", total_hours);
 printf("Total Amt: $%d\n", total_amount);
 }
