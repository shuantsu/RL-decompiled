/* sub_1412a3260 @ 0x1412a3260
 * 53 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fba0d0 g_141fba0d0 stored
 *   0x14239ec30 g_14239ec30 stored
 * interface:
 *   signature: i32@rax sub_1412a3260(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a3260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3260_0) == 48, "");

// 0x1412a3260 sub_1412a3260 (53 bytes)
// likely: the result (heuristic)
int32_t sub_1412a3260(struct s_1412a3260_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x0_64 = (uint64_t)&g_14239ec30;
        a1->f0x8_64 = (uint64_t)&g_141fba0d0;
        return 1;
    }
    return 0;
}
