/* sub_140fd9e00 @ 0x140fd9e00
 * 110 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9e45 sub_140fd2e90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: void sub_140fd9e00(i32 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd9e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd9e00_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9e00_32) == 44, "");

// 0x140fd9e00 sub_140fd9e00 (110 bytes)
// likely: that there is no result (heuristic)
void sub_140fd9e00(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140fd9e00_32 *v1;

    v1 = *(ptr_u *)&g_142518500;
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x28_32 == a1 && v1->f0x20_32 == a2) {
            sub_140fd2e90(v1, a3, a4);
        }
    }
    return;
}
