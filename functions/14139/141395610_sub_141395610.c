/* sub_141395610 @ 0x141395610
 * 75 bytes, 6 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251fcc0 g_14251fcc0 addr
 * interface:
 *   signature: i64@rax sub_141395610(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141395610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395610_0) == 68, "");

// 0x141395610 sub_141395610 (75 bytes)
// likely: the result (heuristic)
uint64_t sub_141395610(struct s_141395610_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_14251fcc0;
    v3 = 0;
    for (;;) {
        v4 = (int64_t)((uint64_t)a2 - *(uint64_u *)v2) >> 5;
        if (v4 <= *(uint64_u *)(v2 + 8)) break;
        v5 = v3 + 1;
        if (v5 >= v1) {
            return 0xffffffff;
        }
        v2 = v2 + 16;
        v3 = v5;
    }
    return (v4 << 7) | v3;
}
