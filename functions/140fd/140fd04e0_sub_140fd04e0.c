/* sub_140fd04e0 @ 0x140fd04e0
 * 37 bytes, 6 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i64@rax sub_140fd04e0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd04e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd04e0_32 * */
    uint8_t _pad_0x20[741];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd04e0_32) == 774, "");

// 0x140fd04e0 sub_140fd04e0 (37 bytes)
// likely: the result (heuristic)
void *sub_140fd04e0(void)
{
    struct s_140fd04e0_32 *v1;

    v1 = *(ptr_u *)&g_142518500;
    while (v1 != NULL) {
        if (v1->f0x305_8 != 0) {
            return (void *)v1;
        }
        v1 = (struct s_140fd04e0_32 *)v1->f0x18_64;
    }
    return NULL;
}
