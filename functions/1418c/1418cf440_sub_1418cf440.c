/* sub_1418cf440 @ 0x1418cf440
 * 74 bytes, 8 blocks, 26 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418cf440(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf440_1) == 32, "");

struct s_1418cf440_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf440_16) == 56, "");

// 0x1418cf440 sub_1418cf440 (74 bytes)
// likely: the result (heuristic)
struct s_1418cf440_16 *sub_1418cf440(uint64_t a1, struct s_1418cf440_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_1418cf440_16 *v3;
    uint32_t v4;

    if ((uint32_t)((a2->f0x18_64 - a2->f0x10_64) >> 3) == 0) {
        return NULL;
    }
    v1 = a2->f0x10_64;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + (v2 << 3));
        if (v3->f0x30_64 == a3) break;
        v4 = (uint32_t)v2 + 1;
        if (v4 >= (uint32_t)((a2->f0x18_64 - v1) >> 3)) {
            return NULL;
        }
        v2 = v4;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = v2;
    }
    return v3;
}
