/* sub_141806200 @ 0x141806200
 * 307 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806267 sub_1417db2b0
 *   0x1418062e1 sub_141809e90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141806200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141806200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* struct s_141806200_32 * */
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806200_0) == 248, "");

struct s_141806200_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806200_2) == 280, "");

struct s_141806200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806200_1) == 280, "");

struct s_141806200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806200_32) == 24, "");

// 0x141806200 sub_141806200 (307 bytes)
// likely: that there is no result (heuristic)
void sub_141806200(struct s_141806200_0 *a1, struct s_141806200_1 *a2, struct s_141806200_2 *a3)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    struct s_141806200_32 *v3, *v5;
    void *v7, *v9;
    uint128_t v8;
    uint8_t local_28[16];
    uint8_t local_18[16];

    *(uint64_u *)local_28 = 0;
    v1 = a1->f0xd0_64;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_18 = 0;
    if (a1->f0xd8_64 <= v1) {
        v2 = (((int64_t)(v1 - a1->f0xc8_64) / 24) << 1) + 2;
        sub_1417db2b0((void *)a1 + 200, v2);
    }
    v3 = (struct s_141806200_32 *)a1->f0xd0_64;
    v4 = *(uint64_u *)local_18;
    *(uint128_u *)v3 = *(uint128_u *)local_28;
    v3->f0x10_64 = v4;
    a1->f0xd0_64 = a1->f0xd0_64 + 24;
    v5 = (struct s_141806200_32 *)a1->f0xd0_64;
    *(uint64_u *)((void *)v5 - 24) = a2->f0x110_64;
    *(uint64_u *)((void *)v5 - 16) = a3->f0x110_64;
    *(uint8_t *)((void *)v5 - 8) = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    v6 = a1->f0xe8_64;
    if (a1->f0xf0_64 <= v6) {
        sub_141809e90((void *)a1 + 224, (uint32_t)(((int64_t)(v6 - a1->f0xe0_64) >> 5 << 1) + 2));
    }
    v7 = (void *)a1->f0xe8_64;
    v8 = *(uint128_u *)local_18;
    *(uint128_u *)v7 = *(uint128_u *)local_28;
    *(uint128_u *)(v7 + 16) = v8;
    a1->f0xe8_64 = a1->f0xe8_64 + 32;
    v9 = (void *)a1->f0xe8_64;
    *(ptr_u *)(v9 - 16) = a2;
    *(ptr_u *)(v9 - 8) = a3;
    *(uint64_u *)(v9 - 24) = 0;
    *(uint32_u *)(v9 - 32) = 7;
    return;
}
