/* sub_1418d2aa0 @ 0x1418d2aa0
 * 92 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d2ab4 sub_1417a7750
 *   0x1418d2ac5 sub_1418d7210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418d2aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418d7210_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418d2aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2aa0_1) == 80, "");

struct s_1418d7210_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d2aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2aa0_32) == 48, "");

// 0x1418d2aa0 sub_1418d2aa0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_1418d2aa0(struct s_1418d7210_0 *a1, struct s_1418d2aa0_1 *a2, uint64_t a3)
{
    struct s_1418d2aa0_32 *v1;
    uint8_t local_38[48];

    a2->f0x40_64 = a3;
    a2->f0x48_64 = sub_1417a7750(a1);
    v1 = (struct s_1418d2aa0_32 *)sub_1418d7210(a1, local_38);
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 28) = *(uint128_u *)((void *)v1 + 16);
    a2->f0x2c_32 = v1->f0x20_32;
    a2->f0x30_32 = v1->f0x24_32;
    a2->f0x34_32 = v1->f0x28_32;
    a2->f0x38_32 = v1->f0x2c_32;
    return;
}
