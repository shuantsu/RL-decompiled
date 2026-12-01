/* sub_140fd9da0 @ 0x140fd9da0
 * 92 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9dd9 sub_140fd2e80
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: void sub_140fd9da0(i32 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd9da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd9da0_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9da0_32) == 44, "");

// 0x140fd9da0 sub_140fd9da0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_140fd9da0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140fd9da0_32 *v1;

    v1 = *(ptr_u *)&g_142518500;
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x28_32 == a1 && v1->f0x20_32 == a2) {
            sub_140fd2e80(v1, a3);
        }
    }
    return;
}
