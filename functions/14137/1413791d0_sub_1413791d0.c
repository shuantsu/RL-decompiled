/* sub_1413791d0 @ 0x1413791d0
 * 40 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413791d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1413791d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413791d0_0) == 56, "");

struct s_1413791d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413791d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413791d0_16) == 16, "");

struct s_1413791d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413791d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413791d0_32) == 72, "");

// 0x1413791d0 sub_1413791d0 (40 bytes)
// likely: the result (heuristic)
struct s_1413791d0_16 *sub_1413791d0(struct s_1413791d0_0 *a1)
{
    uint64_t v1;
    struct s_1413791d0_16 *v2;

    v1 = *(uint64_u *)(((uint64_t)a1 & 0xfffffffffffff000) + 24) + 64;
    a1->f0x28_64 = *(uint64_u *)v1;
    a1->f0x30_64 = v1;
    v2 = *(ptr_u *)v1;
    v2->f0x8_64 = (uint64_t)&a1->f0x28_64;
    *(ptr_u *)v1 = (void *)a1 + 40;
    return v2;
}
