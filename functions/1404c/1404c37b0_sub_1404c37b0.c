/* sub_1404c37b0 @ 0x1404c37b0
 * 125 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c37e4 sub_1405674f0
 *   0x1404c37fc sub_1405674f0
 *   0x1404c3815 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd2858 u"RenderTargetExtent"
 *   0x141bd2880 u"GammaColorScaleAndInverse"
 *   0x141bd28b8 u"GammaOverlayColor"
 * interface:
 *   signature: i64@rax sub_1404c37b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c37b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c37b0_0) == 18, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c37b0 sub_1404c37b0 (125 bytes)
// likely: the result (heuristic)
struct s_1404c37b0_0 *sub_1404c37b0(struct s_1404c37b0_0 *a1, struct s_140572440_0 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_16 = 0;
    sub_1405674f0((void *)a1 + 12, a2, u"RenderTargetExtent");
    sub_1405674f0(a1, a2, u"GammaColorScaleAndInverse");
    sub_1405674f0((void *)a1 + 6, a2, u"GammaOverlayColor");
    return a1;
}
