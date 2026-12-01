/* class_141fff970::~class_141fff970 @ 0x1400beea0
 * name: class_141fff970::~class_141fff970 (vtable); C name class_141fff970__dtor
 * 692 bytes, 25 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bf160, unwind sub_1400bf180, unwind sub_1400bf1a0
 * calls:
 *   0x1400befa1 free (import)
 *   0x1400bf071 free (import)
 *   0x1400bf141 free (import)
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x141fff970 g_141fff970 stored
 * destructor of class_141fff970 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141fff970__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff970; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x88_64, f0x90_64, f0x98_64 */

// 0x1400beea0 class_141fff970__dtor (692 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141fff970__dtor(struct class_141fff970 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v25, v26, v27,
        v28;
    void *v4, *v9, *v13, *v14, *v19, *v23, *v24, *v29;

    this->vt = (void *)&g_141fff970;
    this->f0x78_64 = (uint64_t)&g_141fff7e0;
    v1 = this->f0x88_64;
    v2 = this->f0x90_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)this->f0x98_64;
    if (v3 != 0) {
        a2 = v4 + (v3 << 3);
        v5 = v3 & 7;
        if (v5 == 0) {
            v6 = v3;
        } else {
            v7 = 0;
            do {
                a2 = a2 - 8;
                *(uint64_u *)a2 = 0;
                v7 = v7 + 1;
            } while (v5 != v7);
            v6 = v3 - v7;
        }
        if (v3 - 1 >= 7) {
            v8 = 0;
            do {
                v9 = a2 + (v8 << 3);
                *(uint64_u *)(v9 - 8) = 0;
                *(uint64_u *)(v9 - 16) = 0;
                *(uint64_u *)(v9 - 24) = 0;
                *(uint64_u *)(v9 - 32) = 0;
                *(uint64_u *)(v9 - 40) = 0;
                *(uint64_u *)(v9 - 48) = 0;
                *(uint64_u *)(v9 - 56) = 0;
                *(uint64_u *)(v9 - 64) = 0;
                v8 = v8 - 8;
            } while (-v6 != v8);
        }
    }
    free(v4, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    this->f0x48_64 = (uint64_t)&g_141fff7e0;
    v10 = this->f0x58_64;
    v11 = this->f0x60_64;
    v12 = v10 < v11 ? v10 : v11;
    v13 = (void *)this->f0x68_64;
    if (v12 != 0) {
        v14 = v13 + (v12 << 3);
        v15 = v12 & 7;
        if (v15 == 0) {
            v16 = v12;
        } else {
            v17 = 0;
            do {
                v14 = v14 - 8;
                *(uint64_u *)v14 = 0;
                v17 = v17 + 1;
            } while (v15 != v17);
            v16 = v12 - v17;
        }
        if (v12 - 1 >= 7) {
            v18 = 0;
            do {
                v19 = v14 + (v18 << 3);
                *(uint64_u *)(v19 - 8) = 0;
                *(uint64_u *)(v19 - 16) = 0;
                *(uint64_u *)(v19 - 24) = 0;
                *(uint64_u *)(v19 - 32) = 0;
                *(uint64_u *)(v19 - 40) = 0;
                *(uint64_u *)(v19 - 48) = 0;
                *(uint64_u *)(v19 - 56) = 0;
                *(uint64_u *)(v19 - 64) = 0;
                v18 = v18 - 8;
            } while (-v16 != v18);
        }
    }
    free(v13) /* likely */;
    this->f0x18_64 = (uint64_t)&g_141fff7e0;
    v20 = this->f0x28_64;
    v21 = this->f0x30_64;
    v22 = v20 < v21 ? v20 : v21;
    v23 = (void *)this->f0x38_64;
    if (v22 == 0) {
        free(v23) /* likely */;
        return;
    }
    v24 = v23 + (v22 << 3);
    v25 = v22 & 7;
    if (v25 == 0) {
        v26 = v22;
    } else {
        v27 = 0;
        do {
            v24 = v24 - 8;
            *(uint64_u *)v24 = 0;
            v27 = v27 + 1;
        } while (v25 != v27);
        v26 = v22 - v27;
    }
    if (v22 - 1 >= 7) {
        v28 = 0;
        do {
            v29 = v24 + (v28 << 3);
            *(uint64_u *)(v29 - 8) = 0;
            *(uint64_u *)(v29 - 16) = 0;
            *(uint64_u *)(v29 - 24) = 0;
            *(uint64_u *)(v29 - 32) = 0;
            *(uint64_u *)(v29 - 40) = 0;
            *(uint64_u *)(v29 - 48) = 0;
            *(uint64_u *)(v29 - 56) = 0;
            *(uint64_u *)(v29 - 64) = 0;
            v28 = v28 - 8;
        } while (-v26 != v28);
    }
    free(v23) /* likely */;
    return;
}
