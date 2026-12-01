/* sub_140437f30 @ 0x140437f30
 * 201 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140437f74 sub_140567530
 *   0x140437f8d sub_140567530
 *   0x140437fa6 sub_140567530
 *   0x140437fbf sub_140567530
 *   0x140437fd8 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8a528 u"FilterColor0Texture"
 *   0x141b8a550 u"FilterColor1Texture"
 *   0x141b8a578 u"FilterColor2Texture"
 *   0x141b8a5a0 u"SeparateTranslucencyTexture"
 *   0x141b8a5d8 u"DOFKernelSize"
 * interface:
 *   signature: i64@rax sub_140437f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140437f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[4];
    uint16_t f0xe_16;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437f30_0) == 30, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140437f30 sub_140437f30 (201 bytes)
// likely: the result (heuristic)
struct s_140437f30_0 *sub_140437f30(struct s_140437f30_0 *a1, struct s_140572440_0 *a2)
{
    a1->f0x2_16 = 0;
    a1->f0x8_16 = 0;
    a1->f0xe_16 = 0;
    a1->f0x14_16 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = 0;
    sub_140567530(a1, a2, u"FilterColor0Texture");
    sub_140567530((void *)a1 + 6, a2, u"FilterColor1Texture");
    sub_140567530((void *)a1 + 12, a2, u"FilterColor2Texture");
    sub_140567530((void *)a1 + 18, a2, u"SeparateTranslucencyTexture");
    sub_1405674f0((void *)a1 + 24, a2, u"DOFKernelSize");
    return a1;
}
