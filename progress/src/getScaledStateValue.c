extern f32 D_8003D408;
typedef struct { char pad[0x68]; s32 x; } S;
/* Returns the state's integer value at offset 0x68 scaled by the global float factor D_8003D408. */ f32 getScaledStateValue(S *state) { return state->x * D_8003D408; }
