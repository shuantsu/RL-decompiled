/* sub_1404e2830 @ 0x1404e2830
 * 61 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e2853 sub_140506bf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1404e2830(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e2830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint8_t f0x500_8;
    uint8_t _pad_0x501[735];
    uint32_t f0x7e0_32;
    uint32_t f0x7e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2830_0) == 2024, "");

// 0x1404e2830 sub_1404e2830 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1404e2830(struct s_1404e2830_0 *a1)
{
    if ((a1->f0x7e0_32 & 0x1000) == 0 && (a1->f0x7e4_32 & 0x20000) != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x500_8) != 0) {
            return 1;
        }
    }
    return 0;
}
