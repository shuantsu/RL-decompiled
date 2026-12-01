/* sub_140d5ea70 @ 0x140d5ea70
 * 170 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f38b0, unwind sub_1419f38c0, unwind sub_1419f38d0
 * calls:
 *   0x140d5ead1 sub_1402d3fe0
 *   0x140d5eaec sub_1402d3fe0
 *   0x140d5eaf9 sub_1402d3ec0
 *   0x140d5eb06 sub_1402d3ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d5ea70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140d5ea70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[46];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ea70_0) == 120, "");

struct s_140d5ea70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ea70_1) == 66, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d5ea70 sub_140d5ea70 (170 bytes)
// likely: the result (heuristic)
struct s_140d5ea70_0 *sub_140d5ea70(struct s_140d5ea70_0 *a1, struct s_140d5ea70_1 *a2)
{
    void *v1;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)&a1->f0x40_8 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    *(uint128_u *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    sub_1402d3fe0(v1, (void *)a2 + 48);
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x41_8 = a2->f0x41_8;
    sub_1402d3fe0((void *)a1 + 72, (void *)a2 + 72);
    sub_1402d3ec0((void *)a1 + 88, (void *)a2 + 88);
    sub_1402d3ec0((void *)a1 + 104, (void *)a2 + 104);
    return a1;
}
