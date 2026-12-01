/* sub_1414a9460 @ 0x1414a9460
 * registered (likely) as "slice" in the table at 0x1420181e0 (13 entries)
 * 482 bytes, 28 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a9479 (indirect)
 *   0x1414a94fd sub_141532d20
 *   0x1414a955f sub_141532d20
 *   0x1414a95a6 sub_141513a60
 *   0x1414a95d0 sub_141517050
 *   0x1414a95d7 sub_141517110
 *   0x1414a95eb sub_141522040
 *   0x1414a9616 sub_14151f780
 * tail calls:
 *   sub_14150d4a0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414a9460(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a9460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a9460_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9460_0) == 64, "");

struct s_1414a9460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a9460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9460_32) == 240, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a9460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a9460_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9460_33) == 104, "");

struct s_1414a9460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9460_34) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a9460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9460_35) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a9460 sub_1414a9460 (482 bytes)
// likely: that there is no result (heuristic)
void sub_1414a9460(struct s_1414a9460_0 *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3, v10, v17;
    int32_t v5, v6, v12, v13, v18;
    struct s_1414a9460_32 *v7, *v14, *v19;
    uint32_t v8, v15, v25;
    struct s_141532d20_0 *v9;
    bool v11, v22;
    struct s_141532d20_0 *v16;
    struct s_1414a9460_33 *v20;
    struct s_1414a9460_35 *v21;
    int64_t v23;
    struct s_1414d64f0_1 *v24;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    v4 = (void *)(v3 + 120);
    v5 = *(uint32_u *)v4;
    *(uint8_t *)(v3 + 148) = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v6 = 0;
    } else {
        v7 = (struct s_1414a9460_32 *)a1->f0x30_64;
        v8 = a1->f0x3c_32;
        if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
            v9 = NULL;
        } else {
            v9 = (struct s_141532d20_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
        }
        v10 = sub_141532d20(v9, v7);
        if ((int32_t)v10 > -1) {
            v11 = (v10 >> 31) & 1;
        } else {
            v12 = (uint32_t)v10 + *(uint32_u *)v4;
            v11 = v12 < 0;
            v10 = (uint32_t)v12;
        }
        v13 = v11 ? 0 : (uint32_t)v10;
        v6 = v13 > *(int32_u *)v4 ? *(uint32_u *)v4 : (uint32_t)v13;
    }
    if ((int32_t)a1->f0x38_32 >= 2) {
        v14 = (struct s_1414a9460_32 *)a1->f0x30_64;
        v15 = a1->f0x3c_32 - 1;
        if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
            v16 = NULL;
        } else {
            v16 = (struct s_141532d20_0 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3)));
        }
        v17 = sub_141532d20(v16, v14);
        if ((int32_t)v17 <= -1) {
            v17 = (uint32_t)v17 + *(uint32_u *)v4;
        }
        v18 = (int32_t)v17 > -1 ? (uint32_t)v17 : 0;
        v5 = v18 > *(int32_u *)v4 ? *(uint32_u *)v4 : (uint32_t)v18;
    }
    v19 = (struct s_1414a9460_32 *)a1->f0x30_64;
    v20 = (struct s_1414a9460_33 *)v19->f0xe8_64;
    v21 = (struct s_1414a9460_35 *)sub_141513a60(v19, v20->f0x60_64, *(uint64_u *)(v20->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    v22 = v21 == NULL;
    if (!v22) {
        if (v6 < v5) {
            v23 = v6;
            do {
                v24 = *(ptr_u *)(*(uint64_u *)(v3 + 112) + (v23 << 3));
                if (v24 == NULL) {
                    sub_141517110(v21);
                } else {
                    sub_141517050(v21, v24);
                }
                v23 = v23 + 1;
            } while (v23 < v5);
        }
    }
    sub_141522040(a1->f0x8_64, v21);
    if (!v22) {
        v25 = v21->f0x18_32;
        if ((v25 & 0x3ffffff) != 0) {
            v21->f0x18_32 = v25 - 1;
            sub_14151f780(v21);
        }
    }
    return;
}
