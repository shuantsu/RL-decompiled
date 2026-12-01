/* sub_141877b70 @ 0x141877b70
 * 430 bytes, 22 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877bf5 sub_14177bcf0
 *   0x141877c17 sub_14177bcf0
 *   0x141877c44 sub_14177bcf0
 *   0x141877c66 sub_14177bcf0
 *   0x141877c8c sub_14177bcf0
 *   0x141877cad sub_14177bcf0
 *   0x141877cd5 sub_14177bcf0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141877b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418778b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141877b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[48];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[143];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877b70_1) == 428, "");

struct s_141877b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141877b70_2 * */
    uint8_t _pad_0xe8[48];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[143];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877b70_2) == 428, "");

struct s_141877b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141877b70_1 * */
    uint64_t f0x18_64; /* struct s_141877b70_2 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877b70_0) == 73, "");

// 0x141877b70 sub_141877b70 (430 bytes)
// likely: that there is no result (heuristic)
void sub_141877b70(struct s_141877b70_0 *a1, struct s_141877b70_1 *a2, struct s_141877b70_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v7;
    uint8_t v4;
    uint64_t v6, v8;
    void *v9, *v10;

    v1 = (a2->f0x1a8_32 | a3->f0x1a8_32) & 0x80;
    v2 = a4 | v1;
    if (a2->f0x118_8 != 0 || a3->f0x118_8 != 0) {
        a1->f0x48_8 = 1;
        v3 = v2 | 8;
        v4 = 1;
    } else {
        v3 = v2;
        v4 = 0;
    }
    a1->f0x2c_32 = v3;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    v5 = a1->f0x30_32;
    if (v4 != 0) {
        if (a1->f0x34_32 == v5) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = (uint32_t)(uint64_t)a2;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        if (a1->f0x34_32 == a1->f0x30_32) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = (uint32_t)((uint64_t)a2 >> 32);
        a1->f0x34_32 = a1->f0x34_32 + 1;
    } else {
        v6 = a2->f0xe0_64;
        if (a1->f0x34_32 == v5) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = v6;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        if (a1->f0x34_32 == a1->f0x30_32) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = (uint32_t)(v6 >> 32);
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a3 = (struct s_141877b70_2 *)a3->f0xe0_64;
    }
    if (a1->f0x34_32 == a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 1);
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = (uint32_t)(uint64_t)a3;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    if (a1->f0x34_32 == a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 1);
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = (uint32_t)((uint64_t)a3 >> 32);
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v7 = a1->f0x34_32;
    if (a1->f0x34_32 == a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 1);
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = v3 << 16;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v8 = a1->f0x4_32;
    v9 = (void *)a1->f0x38_64;
    a1->f0x8_32 = v7;
    v10 = v9 + (v8 << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    a1->f0x20_64 = 0xffffffffffffffff;
    a1->f0x28_32 = 0xffffffff;
    return;
}
