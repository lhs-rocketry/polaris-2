#include "telemetry.h"
#include "status.h"
#include <stdio.h>
#include <stdint.h>

// Open a telemetry file for writing
FILE* open_telemetry_file(const char *filename) {
  FILE *file = fopen(filename, "w");
  if (file == NULL) {
    perror("Failed to open telemetry file");
    return NULL;
  }

  return file;
}

void log_status(FILE *file, uint64_t time, double height, double velocity, double acceleration) {
  fprintf(file, "%llu,%.2f,%.2f,%.2f\n", time, height, velocity, acceleration);
}