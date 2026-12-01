/* splice @ 0x1414aacb0
 * name: splice (registration table, likely)
 * registered (likely) as "splice" in the table at 0x1420181e0 (13 entries)
 * 703 bytes, 36 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aacc9 (indirect)
 *   0x1414aad03 sub_1414e77a0
 *   0x1414aad62 sub_141532d20
 *   0x1414aadcf sub_141532d20
 *   0x1414aae17 sub_141513a60
 *   0x1414aae60 sub_141517050
 *   0x1414aae67 sub_141517110
 *   0x1414aae7d sub_141522040
 *   0x1414aae95 sub_14151fa20
 *   0x1414aaeae sub_141508c00
 *   0x1414aaf0c sub_141523bd0
 *   0x1414aaf2f sub_14151f780
 * tail calls:
 *   sub_14150d4a0
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void splice(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aacb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aacb0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414aacb0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aacb0_0) == 64, "");

struct s_1414aacb0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aacb0_32) == 1, "");

struct s_1414aacb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414aacb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aacb0_33) == 240, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aacb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414aacb0_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aacb0_34) == 104, "");

struct s_1414aacb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aacb0_35) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414aacb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aacb0_36) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414aacb0 splice (703 bytes)
// likely: that there is no result (heuristic)
void splice(struct s_1414aacb0_0 *a1)
{
    void *v1, *v2, *v3, *v8;
    struct s_1414aacb0_33 *v4, *v13, *v19, *v27;
    uint32_t v5, v12, v14, v28, v31;
    struct s_141532d20_0 *v6;
    uint64_t v7, v16, v22, v23, v26;
    int32_t v9, v10, v11, v17, v18, v25, v30;
    struct s_141532d20_0 *v15;
    struct s_1414aacb0_34 *v20;
    struct s_1414aacb0_36 *v21;
    struct s_1414d64f0_1 *v24;
    struct s_1414d8df0_1 *v29;
    struct s_1414aacb0_32 *v32;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (a1->f0x38_32 != 0) {
        *(uint8_t *)(v3 + 148) = 0;
        v4 = (struct s_1414aacb0_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532d20_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v7 = sub_141532d20(v6, v4);
        if ((int32_t)v7 <= -1) {
            v7 = (uint32_t)v7 + *(uint32_u *)(v3 + 120);
        }
        v8 = v3 + 120;
        v9 = *(uint32_u *)v8;
        v10 = (int32_t)v7 > -1 ? (uint32_t)v7 : 0;
        v11 = v10 > v9 ? v9 : v10;
        if ((int32_t)a1->f0x38_32 < 2) {
            v12 = v9 - v11;
        } else {
            v13 = (struct s_1414aacb0_33 *)a1->f0x30_64;
            v14 = a1->f0x3c_32 - 1;
            if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
                v15 = NULL;
            } else {
                v15 = (struct s_141532d20_0 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
            }
            v16 = sub_141532d20(v15, v13);
            v17 = *(uint32_u *)v8;
            v18 = (int32_t)v16 < 0 ? 0 : (uint32_t)v16;
            if (v18 + v11 < v17) {
                v12 = v18;
            } else {
                v12 = v17 - v11;
            }
        }
        v19 = (struct s_1414aacb0_33 *)a1->f0x30_64;
        v20 = (struct s_1414aacb0_34 *)v19->f0xe8_64;
        v21 = (struct s_1414aacb0_36 *)sub_141513a60(v19, v20->f0x60_64, *(uint64_u *)(v20->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
        if (v21 == NULL) {
            return;
        }
        if ((int32_t)v12 >= 1) {
            v22 = (int64_t)v11 << 3;
            v23 = (int32_t)v12;
            do {
                v24 = *(ptr_u *)(v22 + *(uint64_u *)(v3 + 112));
                if (v24 == NULL) {
                    sub_141517110(v21);
                } else {
                    sub_141517050(v21, v24);
                }
                v22 = v22 + 8;
                v23 = v23 - 1;
            } while (v23 != 0);
        }
        sub_141522040(a1->f0x8_64, v21);
        if (v12 != 0) {
            sub_14151fa20(v3, (uint32_t)v11, v12);
        }
        v25 = a1->f0x38_32;
        if (v25 >= 3) {
            sub_141508c00(v3, (uint32_t)v11, (uint32_t)(v25 - 2));
            if ((int32_t)a1->f0x38_32 >= 3) {
                v26 = 2;
                do {
                    v27 = (struct s_1414aacb0_33 *)a1->f0x30_64;
                    v28 = a1->f0x3c_32 - (uint32_t)v26;
                    if (v28 > (v27->f0x30_32 << 5) - 32 + (uint32_t)((v27->f0x8_64 - v27->f0x10_64) >> 5)) {
                        v29 = NULL;
                    } else {
                        v29 = (struct s_1414d8df0_1 *)(((uint64_t)(v28 & 0x1f) << 5) + *(uint64_u *)(v27->f0x28_64 + ((uint64_t)v28 >> 5 << 3)));
                    }
                    sub_141523bd0(v3, (uint32_t)(v26 + (uint32_t)(v11 - 2)), v29);
                    v30 = (uint32_t)v26 + 1;
                    v26 = (uint32_t)v30;
                } while (v30 < (int32_t)a1->f0x38_32);
            }
        }
        v31 = v21->f0x18_32;
        if ((v31 & 0x3ffffff) != 0) {
            v21->f0x18_32 = v31 - 1;
            sub_14151f780(v21);
        }
    } else {
        v32 = (struct s_1414aacb0_32 *)a1->f0x8_64;
        sub_1414e77a0(v32);
        v32->f0x0_8 = 0;
    }
    return;
}
