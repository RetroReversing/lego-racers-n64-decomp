void freeMemBlock(void *);
typedef struct { u8 p[0xDC8]; void *a, *b, *c; } S;
/* Frees the vehicle's three buffer blocks (if set) and clears their pointers. */ void freeVehicleBuffers(S *vehicle) {
    if (vehicle->a != 0) freeMemBlock(vehicle->a);
    if (vehicle->b != 0) freeMemBlock(vehicle->b);
    if (vehicle->c != 0) freeMemBlock(vehicle->c);
    vehicle->a = 0;
    vehicle->b = 0;
    vehicle->c = 0;
}
