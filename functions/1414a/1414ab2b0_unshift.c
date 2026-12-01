/* unshift @ 0x1414ab2b0
 * name: unshift (registration table, likely)
 * registered (likely) as "unshift" in the table at 0x1420181e0 (13 entries)
 * 273 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ab2c9 (indirect)
 *   0x1414ab30a sub_141508c00
 *   0x1414ab369 sub_141523bd0
 *   0x1414ab38a sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void unshift(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ab2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ab2b0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ab2b0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab2b0_0) == 64, "");

struct s_1414ab2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab2b0_32) == 52, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ab2b0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ab2b0_33) == 12, "");

// 0x1414ab2b0 unshift (273 bytes)
// likely: that there is no result (heuristic)
void unshift(struct s_1414ab2b0_0 *a1)
{
    void *v1, *v2, *v3;
    int32_t v4, v9;
    uint32_t v5, v7, v11;
    struct s_1414ab2b0_32 *v6;
    struct s_1414d8df0_1 *v8;
    struct s_1414ab2b0_33 *v10;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    *(uint8_t *)(v3 + 148) = 0;
    v4 = a1->f0x38_32;
    if (v4 >= 1) {
        sub_141508c00(v3, 0, (uint32_t)v4);
        if ((int32_t)a1->f0x38_32 >= 1) {
            v5 = 0;
            do {
                v6 = (struct s_1414ab2b0_32 *)a1->f0x30_64;
                v7 = a1->f0x3c_32 - v5;
                if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_1414d8df0_1 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
                }
                sub_141523bd0(v3, v5, v8);
                v9 = v5 + 1;
                v5 = v9;
            } while ((int32_t)v5 < (int32_t)a1->f0x38_32);
        }
    }
    v10 = (struct s_1414ab2b0_33 *)a1->f0x8_64;
    v11 = *(uint64_u *)(v3 + 120);
    if (v10->f0x0_8 >= 5) {
        sub_1414e77a0(v10);
    }
    v10->f0x8_32 = v11;
    v10->f0x0_8 = 4;
    return;
}
