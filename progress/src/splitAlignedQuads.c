typedef struct { s32 k; s16 a4; s16 id; s8 pad; s8 r, g, b; f32 x, y, z; f32 u, v; } Vtx1;
typedef struct { u8 n; u8 flags; u16 key; u16 grp; u16 x6; u16 v[4]; } Face;
typedef struct { f32 x0, x1, y0, y1, z0, z1; } Box;

typedef struct { u8 p[0xDC]; u8 flags; u8 q[0xDC8 - 0xDD]; Vtx1 *verts; Face *faces; Face **order; u8 r[0xE14 - 0xDD4]; s32 count; } Mesh;
void getFaceBounds(Face *, Box *);
void blendVertexAttrs(Vtx1 *, Vtx1 *, Vtx1 *, f32, f32);
s32 addSortedEntry(Mesh *, Vtx1 *);

static __inline__ s32 isNear(f32 a, f32 b) {
    f32 d = a - b;
    return d > -0.005f && d < 0.005f;
}

/* Splits quads whose edges line up with a neighbouring quad along x, y or z, adding new vertices at the shared edge, then sorts the split faces into the front of the order list. */ void splitAlignedQuads(Mesh *mesh) {
    s32 i, j, n;
    Face *f, *g;
    Box a, b, tmp;
    Vtx1 v, *p, *q;
    f32 t, u;
    s32 s;

    n = 0;
    for (i = 0; i < mesh->count; i++) {
        if (mesh->order[i]->n == 4 && (mesh->order[i]->flags & 0x89) == 0x89) {
            f = mesh->order[i]; mesh->order[i] = mesh->order[n]; mesh->order[n] = f;
            n++;
        }
    }
    i = 0;
    while (1) {
        if (!(i < n - 1)) break;
        getFaceBounds(mesh->order[i], &a);
        j = i + 1;
        while (1) {
            if (!(j < n)) break;
            getFaceBounds(mesh->order[j], &b);
            if (!(isNear(a.z0, b.z0))) goto next;
            if (mesh->order[i]->grp == mesh->order[j]->grp) goto next;
            if (!(a.x0 < b.x1)) goto next;
            if (!(b.x0 < a.x1)) goto next;
            if (!(a.y0 < b.y1)) goto next;
            if (!(b.y0 < a.y1)) goto next;

            if (a.y0 != b.y0) {
                if (b.y0 < a.y0) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[0]].y != a.y0 || mesh->verts[f->v[1]].y != a.y0) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.y0 - a.y0) / (a.y1 - a.y0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = a.y0 = b.y0;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[0] = g->v[2] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.x = p->x;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[1] = g->v[3] = addSortedEntry(mesh, &v);
            }

            if (a.y1 != b.y1) {
                if (a.y1 < b.y1) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[2]].y != a.y1 || mesh->verts[f->v[3]].y != a.y1) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.y1 - a.y0) / (a.y1 - a.y0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = a.y1 = b.y1;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[2] = g->v[0] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.x = p->x;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[3] = g->v[1] = addSortedEntry(mesh, &v);
            }

            if (a.x0 != b.x0) {
                if (b.x0 < a.x0) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[0]].x != a.x0 || mesh->verts[f->v[1]].x != a.x0) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.x0 - a.x0) / (a.x1 - a.x0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = a.x0 = b.x0;
                v.y = p->y;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[0] = g->v[2] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.y = p->y;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[1] = g->v[3] = addSortedEntry(mesh, &v);
            }

            if (a.x1 != b.x1) {
                if (a.x1 < b.x1) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[2]].x != a.x1 || mesh->verts[f->v[3]].x != a.x1) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.x1 - a.x0) / (a.x1 - a.x0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = a.x1 = b.x1;
                v.y = p->y;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[2] = g->v[0] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.y = p->y;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[3] = g->v[1] = addSortedEntry(mesh, &v);
            }
            n--; mesh->count--;
            f = mesh->order[j]; mesh->order[j] = mesh->order[n]; mesh->order[n] = mesh->order[mesh->count]; mesh->order[mesh->count] = f;
            n--; mesh->count--;
            f = mesh->order[i]; mesh->order[i] = mesh->order[n]; mesh->order[n] = mesh->order[mesh->count]; mesh->order[mesh->count] = f;
            j = i;
            getFaceBounds(mesh->order[i], &a);
next:
            j++;
        }
        i++;
    }
    n = 0;
    for (i = 0; i < mesh->count; i++) {
        if (mesh->order[i]->n == 4 && (mesh->order[i]->flags & 0x85) == 0x85) {
            f = mesh->order[i]; mesh->order[i] = mesh->order[n]; mesh->order[n] = f;
            n++;
        }
    }
    for (i = 0; i < n - 1; i++) {
        getFaceBounds(mesh->order[i], &a);
        for (j = i + 1; j < n; j++) {
            getFaceBounds(mesh->order[j], &b);
            if (!(a.y0 == b.y0)) continue;
            if (mesh->order[i]->grp == mesh->order[j]->grp) continue;
            if (!(a.x0 < b.x1)) continue;
            if (!(b.x0 < a.x1)) continue;
            if (!(a.z0 < b.z1)) continue;
            if (!(b.z0 < a.z1)) continue;

            if (a.z0 != b.z0) {
                if (b.z0 < a.z0) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[0]].z != a.z0 || mesh->verts[f->v[1]].z != a.z0) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.z0 - a.z0) / (a.z1 - a.z0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = p->y;
                v.z = a.z0 = b.z0;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[0] = g->v[2] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.x = p->x;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[1] = g->v[3] = addSortedEntry(mesh, &v);
            }

            if (a.z1 != b.z1) {
                if (a.z1 < b.z1) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[2]].z != a.z1 || mesh->verts[f->v[3]].z != a.z1) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.z1 - a.z0) / (a.z1 - a.z0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = p->y;
                v.z = a.z1 = b.z1;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[2] = g->v[0] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.x = p->x;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[3] = g->v[1] = addSortedEntry(mesh, &v);
            }

            if (a.x0 != b.x0) {
                if (b.x0 < a.x0) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[0]].x != a.x0 || mesh->verts[f->v[1]].x != a.x0) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.x0 - a.x0) / (a.x1 - a.x0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = a.x0 = b.x0;
                v.y = p->y;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[0] = g->v[2] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[1] = g->v[3] = addSortedEntry(mesh, &v);
            }

            if (a.x1 != b.x1) {
                if (a.x1 < b.x1) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[2]].x != a.x1 || mesh->verts[f->v[3]].x != a.x1) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.x1 - a.x0) / (a.x1 - a.x0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = a.x1 = b.x1;
                v.y = p->y;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[2] = g->v[0] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[3] = g->v[1] = addSortedEntry(mesh, &v);
            }
            n--; mesh->count--;
            f = mesh->order[j]; mesh->order[j] = mesh->order[n]; mesh->order[n] = mesh->order[mesh->count]; mesh->order[mesh->count] = f;
            n--; mesh->count--;
            f = mesh->order[i]; mesh->order[i] = mesh->order[n]; mesh->order[n] = mesh->order[mesh->count]; mesh->order[mesh->count] = f;
            j = i;
            getFaceBounds(mesh->order[i], &a);
        }
    }
    n = 0;
    for (i = 0; i < mesh->count; i++) {
        if (mesh->order[i]->n == 4 && (mesh->order[i]->flags & 0x83) == 0x83) {
            f = mesh->order[i]; mesh->order[i] = mesh->order[n]; mesh->order[n] = f;
            n++;
        }
    }
    for (i = 0; i < n - 1; i++) {
        getFaceBounds(mesh->order[i], &a);
        for (j = i + 1; j < n; j++) {
            getFaceBounds(mesh->order[j], &b);
            if (!(a.x0 == b.x0)) continue;
            if (mesh->order[i]->grp == mesh->order[j]->grp) continue;
            if (!(a.y0 < b.y1)) continue;
            if (!(b.y0 < a.y1)) continue;
            if (!(a.z0 < b.z1)) continue;
            if (!(b.z0 < a.z1)) continue;

            if (a.z0 != b.z0) {
                if (b.z0 < a.z0) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[0]].z != a.z0 || mesh->verts[f->v[1]].z != a.z0) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.z0 - a.z0) / (a.z1 - a.z0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = p->y;
                v.z = a.z0 = b.z0;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[0] = g->v[2] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.y = p->y;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[1] = g->v[3] = addSortedEntry(mesh, &v);
            }

            if (a.z1 != b.z1) {
                if (a.z1 < b.z1) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[2]].z != a.z1 || mesh->verts[f->v[3]].z != a.z1) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.z1 - a.z0) / (a.z1 - a.z0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = p->y;
                v.z = a.z1 = b.z1;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[2] = g->v[0] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.y = p->y;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[3] = g->v[1] = addSortedEntry(mesh, &v);
            }

            if (a.y0 != b.y0) {
                if (b.y0 < a.y0) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[0]].y != a.y0 || mesh->verts[f->v[1]].y != a.y0) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.y0 - a.y0) / (a.y1 - a.y0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = a.y0 = b.y0;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[0] = g->v[2] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[1] = g->v[3] = addSortedEntry(mesh, &v);
            }

            if (a.y1 != b.y1) {
                if (a.y1 < b.y1) {
                    f = mesh->order[i]; mesh->order[i] = mesh->order[j]; mesh->order[j] = f;
                    tmp = a; a = b; b = tmp;
                }
                f = mesh->order[i];
while (mesh->verts[f->v[2]].y != a.y1 || mesh->verts[f->v[3]].y != a.y1) {
                    s = f->v[0]; f->v[0] = f->v[1]; f->v[1] = f->v[3]; f->v[3] = f->v[2]; f->v[2] = s;
                }
                g = mesh->order[mesh->count]; mesh->order[mesh->count] = mesh->order[n]; mesh->order[n] = g;
                mesh->count++;
                *g = *f;
                if (mesh->count >= 0x672) {
                    mesh->flags |= 1;
                    return;
                }
                n++;
                t = (b.y1 - a.y0) / (a.y1 - a.y0);
                u = 1.0f - t;
                p = &mesh->verts[f->v[0]];
                q = &mesh->verts[f->v[2]];
                v.x = p->x;
                v.y = a.y1 = b.y1;
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[2] = g->v[0] = addSortedEntry(mesh, &v);
                p = &mesh->verts[f->v[1]];
                q = &mesh->verts[f->v[3]];
                v.z = p->z;
                blendVertexAttrs(&v, p, q, u, t);
                f->v[3] = g->v[1] = addSortedEntry(mesh, &v);
            }
            n--; mesh->count--;
            f = mesh->order[j]; mesh->order[j] = mesh->order[n]; mesh->order[n] = mesh->order[mesh->count]; mesh->order[mesh->count] = f;
            n--; mesh->count--;
            f = mesh->order[i]; mesh->order[i] = mesh->order[n]; mesh->order[n] = mesh->order[mesh->count]; mesh->order[mesh->count] = f;
            j = i;
            getFaceBounds(mesh->order[i], &a);
        }
    }
}
