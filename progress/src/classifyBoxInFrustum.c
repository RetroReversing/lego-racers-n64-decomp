typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzss_decompress(u8* src, u8* dest);
}
struct Vec2f {
    f32 x;
    f32 y;
};
struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};
struct Mat3f {
    f32 m[3][3];
};
struct Mat4f {
    f32 m[4][4];
};
extern "C" {
void vec3Normalize(Vec3f* in, Vec3f* out);
void mat3_mul(f32 (*a)[3], f32 (*b)[3], f32 (*out)[3]);
void mat3_to_quat(f32 (*matrix)[3], f32* quaternion);
void quatToMat3(f32* quaternion, f32* matrix);
}
struct Plane {
    f32 nx;
    f32 ny;
    f32 nz;
    f32 d;
};
struct Frustum {
    u8 pad[0x6C];
    Plane planes[6];
};
struct AABB {
    f32 x0, y0, z0;
    f32 x1, y1, z1;
};
extern "C" S32L func_800292D0(Frustum* frustum, AABB* box) ;
                                   
                                     
                  
                      
                         
                         
                         
                         
                         
                         
            
                              
                              
                              
                             
                             
                             
                                 
                             
                             
                                 
                           
                                
                                   
                             
                        
             
                                   
                             
                        
             
                            
                                   
                             
                        
             
                                   
                             
                        
             
                            
                                   
                             
                        
             
                                   
                             
                        
             
                            
                                   
                             
                        
             
                                   
                             
                        
             
                             
                         
             
                    
                              
     
                    
                 
     
             
 
extern "C" S32L func_80029480(Frustum* frustum, Vec3f* point, f32 radius) ;
                    
                                   
                                     
                         
                                                                                                
                           
                     
                                   
                     
         
                
     
                      
                 
     
             
 
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }

/* Classifies an AABB against the six frustum planes: 0 if fully outside, 2 if fully inside, 1 if it straddles. */ extern "C" S32L classifyBoxInFrustum(Frustum* frustum, AABB* box) {
    Plane* plane = frustum->planes;
    Plane* end = frustum->planes + 6;
    S32L bits = 0;

    if (plane < end) {
        f32 x0 = box->x0;
        f32 y0 = box->y0;
        f32 z0 = box->z0;
        f32 x1 = box->x1;
        f32 y1 = box->y1;
        f32 z1 = box->z1;

        do {
            f32 normalX = plane->nx;
            f32 normalY = plane->ny;
            f32 normalZ = plane->nz;
            f32 planeDist = plane->d;

            f32 Ax0 = normalX * x0;
            f32 By0 = normalY * y0;
            f32 Cz0 = normalZ * z0 + planeDist;
            f32 Ax1 = normalX * x1;
            f32 By1 = normalY * y1;
            f32 Cz1 = normalZ * z1 + planeDist;

            S32L count = 0;

            f32 sum = By0 + Cz0;
            if (sum + Ax0 < 0.0f) {
                bits |= 0x01;
                count++;
            }
            if (sum + Ax1 < 0.0f) {
                bits |= 0x02;
                count++;
            }

            sum = Ax0 + By1;
            if (sum + Cz0 < 0.0f) {
                bits |= 0x04;
                count++;
            }
            if (sum + Cz1 < 0.0f) {
                bits |= 0x20;
                count++;
            }

            sum = By0 + Cz1;
            if (Ax0 + sum < 0.0f) {
                bits |= 0x08;
                count++;
            }
            if (Ax1 + sum < 0.0f) {
                bits |= 0x40;
                count++;
            }

            sum = Ax1 + By1;
            if (Cz1 + sum < 0.0f) {
                bits |= 0x10;
                count++;
            }
            if (Cz0 + sum < 0.0f) {
                bits |= 0x80;
                count++;
            }

            if (count == 8) {
                return 0;
            }
            plane++;
        } while (plane < end);
    }

    if (bits == 0) {
        return 2;
    }
    return 1;
}

