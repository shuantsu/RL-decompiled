/* sub_141488780 @ 0x141488780
 * 525 bytes, 29 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414887bb sub_1413a7d30
 *   0x1414887c9 sub_1413a7b60
 *   0x1414887e6 sub_141488710
 *   0x1414887f2 sub_141488710
 *   0x14148880d sub_1414866a0
 *   0x14148883a sub_141488710
 *   0x141488846 sub_141488710
 *   0x141488861 sub_1414866a0
 *   0x1414888a2 (indirect)
 *   0x1414888c5 sub_1414866a0
 *   0x14148893e sub_1413a7b60
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141488780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141488780_33 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141488780_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_141488780_36 * */
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_141488780_35 * */
    uint64_t f0x60_64; /* struct s_141488780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_1) == 104, "");

struct s_141488780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141488780_1 * */
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64; /* struct s_141488780_34 * */
    uint8_t _pad_0xe8[88];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_0) == 328, "");

struct s_141488780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7d30_0 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_32) == 11, "");

struct s_1413a7d30_0; /* likely: accessed elsewhere (types.h) */

struct s_141488780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141488780_34 * */
    uint64_t f0x28_64; /* struct s_141488780_34 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_33) == 56, "");

struct s_141488780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141488710_1 * */
    uint64_t f0x28_64; /* struct s_141488710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_34) == 48, "");

struct s_141488710_1; /* likely: accessed elsewhere (types.h) */

struct s_141488780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_35) == 24, "");

struct s_141488780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488780_36) == 40, "");

// 0x141488780 sub_141488780 (525 bytes)
// likely: that there is no result (heuristic)
void sub_141488780(struct s_141488780_0 *a1, struct s_141488780_1 *a2)
{
    struct s_141488780_32 *v1, *v3, *v13;
    struct s_1413a7d30_0 *v2;
    struct s_141488780_34 *v4, *v5;
    uint64_t v6;
    void *v7;
    struct s_141488780_33 *v8, *v12;
    struct s_141488780_36 *v9, *v11;
    uint16_t v10;
    int16_t v14;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2->f0x48_32 == 0) {
        v1 = (struct s_141488780_32 *)a2->f0x60_64;
        if (v1 != NULL && v1->f0xa_8 != 0) {
            v2 = (struct s_1413a7d30_0 *)v1->f0x0_64;
            if (v2 != NULL) {
                sub_1413a7d30(v2, 1) /* likely */;
            }
        }
        v3 = (struct s_141488780_32 *)a2->f0x60_64;
        if (v3 != NULL) {
            sub_1413a7b60(v3);
        }
        a2->f0x60_64 = 0;
    }
    v4 = *(ptr_u *)(a2->f0x10_64 + 32);
    if (v4 != NULL) {
        sub_141488710(a1, v4->f0x20_64);
        sub_141488710(a1, v4->f0x28_64);
        if (v4->f0x0_64 != 0) {
            *(ptr_u *)shadow_1 = v4;
            sub_1414866a0((void *)a1 + 264, shadow_1);
        }
        v4->f0x0_64 = 0;
        v4->f0x0_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)v4;
    }
    v5 = *(ptr_u *)(a2->f0x10_64 + 40);
    if (v5 != NULL) {
        sub_141488710(a1, v5->f0x20_64);
        sub_141488710(a1, v5->f0x28_64);
        if (v5->f0x0_64 != 0) {
            *(ptr_u *)shadow_1 = v5;
            sub_1414866a0((void *)a1 + 264, shadow_1);
        }
        v5->f0x0_64 = 0;
        v5->f0x0_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)v5;
    }
    v6 = (uint64_t)a2 + 80;
    while (a2->f0x58_64 != v6) {
        v7 = (void *)a1->f0x140_64;
        VCALL(v7, 1)(v7, *(uint64_u *)(a2->f0x58_64 + 16)) /* likely */;
    }
    v8 = (struct s_141488780_33 *)a2->f0x10_64;
    if (v8->f0x0_64 != 0) {
        *(ptr_u *)shadow_1 = v8;
        sub_1414866a0((void *)a1 + 264, shadow_1);
    }
    v9 = (struct s_141488780_36 *)a2->f0x38_64;
    v10 = v9->f0x6_16;
    if (v10 != 0 && (uint64_t)a2 == v9->f0x20_64) {
        a2->f0x44_16 = a2->f0x44_16 + v10;
        v9->f0x6_16 = 0;
    }
    *(uint64_u *)a2->f0x10_64 = 0;
    v11 = (struct s_141488780_36 *)a2->f0x38_64;
    *(uint16_u *)shadow_1 = a2->f0x42_16;
    *(uint16_u *)&shadow_1[2] = v11->f0x2_16;
    *(uint16_u *)&shadow_1[4] = a2->f0x44_16;
    v12 = (struct s_141488780_33 *)a2->f0x10_64;
    *(uint16_u *)&shadow_1[6] = v11->f0x4_16;
    v12->f0x30_64 = *(uint64_u *)shadow_1;
    *(uint64_u *)(a2->f0x10_64 + 32) = 0;
    *(uint64_u *)(a2->f0x10_64 + 40) = 0;
    a2->f0x46_16 = 0;
    v13 = (struct s_141488780_32 *)a2->f0x60_64;
    if (v13 != NULL) {
        sub_1413a7b60(v13);
    }
    a2->f0x60_64 = 0;
    v14 = a2->f0x40_16;
    if (v14 <= -1) {
        a2->f0x40_16 = v14 & 0x7fff;
        a2->f0x30_64 = a1->f0x90_64;
        a2->f0x28_64 = (uint64_t)a1 + 96;
        *(ptr_u *)(a1->f0x90_64 + 40) = a2;
        a1->f0x90_64 = (uint64_t)a2;
    }
    return;
}
