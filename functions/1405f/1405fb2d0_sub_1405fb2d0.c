/* sub_1405fb2d0 @ 0x1405fb2d0
 * 437 bytes, 32 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fb3ef memmove (import)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fb2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fb2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fb2d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb2d0_1) == 360, "");

struct s_1405fb2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1405fb2d0_32 * */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb2d0_0) == 340, "");

struct s_1405fb2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1405fb2d0_33 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb2d0_32) == 32, "");

struct s_1405fb2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[144];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb2d0_33) == 320, "");

// 0x1405fb2d0 sub_1405fb2d0 (437 bytes)
// likely: that there is no result (heuristic)
void sub_1405fb2d0(struct s_1405fb2d0_0 *a1, struct s_1405fb2d0_1 *a2, uint64_t a3)
{
    int32_t v1, v4, v6, v9, v13;
    struct s_1405fb2d0_32 *v2;
    int64_t v3, v7;
    uint32_t v5, v8, v11;
    uint64_t v10, v14, v18;
    void *v12, *v16;
    struct s_1405fb2d0_33 *v15, *v19;
    float v17, v20;

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x150_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1405fb2d0_32 *)a1->f0x148_64;
    v3 = 0;
    while (v2->f0x18_64 != a3) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = (void *)v2 + 40;
    }
    a2->f0x160_64 = 0;
    v4 = v2->f0x8_32;
    if (v4 == 0) {
        v5 = v4;
    } else {
        v6 = 0;
        v7 = 0;
        v8 = *(uint64_u *)v2->f0x0_64 != (uint64_t)a2;
        v9 = 0;
        do {
            v10 = v6;
            v7 = v7 + 1;
            v11 = v6 + 1;
            v12 = (void *)(v2->f0x0_64 + (v7 << 3));
            while (v7 < v4) {
                if (v8 != (*(uint64_u *)v12 != (uint64_t)a2)) break;
                v11 = v11 + 1;
                v7 = v7 + 1;
                v12 = v12 + 8;
            }
            v13 = v11 - v6;
            if (v8 == 0) goto continue_b17;
            if (v9 != v6) {
                v14 = v2->f0x0_64;
                memmove(v14 + ((int64_t)v9 << 3), v14 + (v10 << 3), (int64_t)v13 << 3, v10) /* likely */;
            }
            v9 = v9 + v13;
        continue_b17:
            v6 = v11;
            v8 = v8 ^ 1;
        } while (v7 < v4);
        v2->f0x8_32 = v9;
        v5 = v9;
    }
    if (v2->f0x10_64 != (uint64_t)a2) {
        return;
    }
    v2->f0x10_64 = 0;
    if ((int32_t)v5 < 1) {
        v15 = NULL;
        v2->f0x10_64 = (uint64_t)v15;
        return;
    }
    v16 = (void *)v2->f0x0_64;
    v17 = 0.0f;
    v18 = v5;
    v15 = NULL;
    do {
        v19 = *(ptr_u *)v16;
        if (v19 == NULL || (v19->f0x13c_32 & 0x400) != 0) goto continue_b26;
        v20 = v19->f0xa8_f32;
        if (v20 >= v17) {
            v17 = v20;
            v15 = v19;
        }
    continue_b26:
        v16 = v16 + 8;
        v18 = v18 - 1;
    } while (v18 != 0);
    v2->f0x10_64 = (uint64_t)v15;
    return;
}
