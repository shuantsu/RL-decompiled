/* sub_140fcfe90 @ 0x140fcfe90
 * 97 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcfeb5 bool AK::SoundEngine::IsInitialized(void)
 *   0x140fcfecc sub_140fa39a0
 *   0x140fcfedc sub_140fd0ef0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184c4 g_1425184c4 read 1
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i8@rax sub_140fcfe90()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcfe90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fcfe90_32 * */
    uint8_t _pad_0x20[736];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcfe90_32) == 772, "");

// 0x140fcfe90 sub_140fcfe90 (97 bytes)
// likely: the result (heuristic)
int8_t sub_140fcfe90(void)
{
    struct s_140fcfe90_32 *v1;

    v1 = *(ptr_u *)&g_142518500;
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x300_32 == 2) continue;
        v1->f0x300_32 = 2;
        if ((uint8_t)AK__SoundEngine__IsInitialized() != 0) {
            sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
        }
    }
    sub_140fd0ef0(1);
    return *(uint8_t *)&g_1425184c4 == 0;
}
