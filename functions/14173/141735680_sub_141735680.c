/* sub_141735680 @ 0x141735680
 * 54 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a9b50 g_1423a9b50 read 8
 * interface:
 *   signature: void sub_141735680()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141735680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735680_32) == 32, "");

// 0x141735680 sub_141735680 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141735680(void)
{
    struct s_141735680_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1423a9b50;
    v2 = 0;
    while (v1->f0x0_64 != 0) {
        v2 = v2 + 1;
        *(uint64_u *)v1->f0x8_64 = v1->f0x18_64;
        v1 = (struct s_141735680_32 *)(*(uint64_u *)&g_1423a9b50 + v2 * 40);
    }
    return;
}
