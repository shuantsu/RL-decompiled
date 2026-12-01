/* sub_1405a7a70 @ 0x1405a7a70
 * 493 bytes, 1 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7b1b sub_140567530
 *   0x1405a7b37 sub_140567530
 *   0x1405a7b57 sub_1405674f0
 *   0x1405a7b77 sub_1405674f0
 *   0x1405a7b91 sub_1405674f0
 *   0x1405a7bae sub_1405674f0
 *   0x1405a7bc6 sub_1405674f0
 *   0x1405a7bde sub_1405674f0
 *   0x1405a7bf6 sub_1405674f0
 *   0x1405a7c0e sub_1405674f0
 *   0x1405a7c26 sub_1405674f0
 *   0x1405a7c3e sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946e0 u"ScreenToWorld"
 *   0x141c2a2f8 u"VelocityBuffer"
 *   0x141c2a318 u"LowResSceneBuffer"
 *   0x141c2a340 u"PrevViewProjMatrix"
 *   0x141c2a368 u"StaticVelocityParameters"
 *   0x141c2a3a0 u"DynamicVelocityParameters"
 *   0x141c2a3d8 u"RenderTargetClampParameter"
 *   0x141c2a410 u"MotionBlurMaskScaleAndBias"
 *   0x141c2a448 u"StepOffsetsOpaque"
 *   0x141c2a470 u"StepWeightsOpaque"
 *   0x141c2a498 u"StepOffsetsTranslucent"
 *   0x141c2a4c8 u"StepWeightsTranslucent"
 * interface:
 *   signature: i64@rax sub_1405a7a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

struct s_1405a7a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint32_t f0x1e_32;
    uint16_t f0x22_16;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint32_t f0x36_32;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint32_t f0x42_32;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a7a70_0) == 72, "");

// 0x1405a7a70 sub_1405a7a70 (493 bytes)
// likely: the result (heuristic)
struct s_1405a7a70_0 *sub_1405a7a70(struct s_1405a7a70_0 *a1, struct s_140572440_0 *a2)
{
    a1->f0x2_16 = 0;
    a1->f0x8_16 = 0;
    a1->f0x18_32 = 0;
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0;
    a1->f0x1c_16 = 0;
    a1->f0x1e_32 = 0;
    a1->f0x22_16 = 0;
    a1->f0x24_32 = 0;
    a1->f0x28_16 = 0;
    a1->f0x2a_32 = 0;
    a1->f0x2e_16 = 0;
    a1->f0x30_32 = 0;
    a1->f0x34_16 = 0;
    a1->f0x36_32 = 0;
    a1->f0x3a_16 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_16 = 0;
    a1->f0x42_32 = 0;
    a1->f0x46_16 = 0;
    sub_140567530((void *)a1 + 6, a2, u"VelocityBuffer");
    sub_140567530(a1, a2, u"LowResSceneBuffer");
    sub_1405674f0((void *)a1 + 12, a2, u"ScreenToWorld");
    sub_1405674f0((void *)a1 + 18, a2, u"PrevViewProjMatrix");
    sub_1405674f0((void *)a1 + 24, a2, u"StaticVelocityParameters");
    sub_1405674f0((void *)a1 + 30, a2, u"DynamicVelocityParameters");
    sub_1405674f0((void *)a1 + 36, a2, u"RenderTargetClampParameter");
    sub_1405674f0((void *)a1 + 42, a2, u"MotionBlurMaskScaleAndBias");
    sub_1405674f0((void *)a1 + 48, a2, u"StepOffsetsOpaque");
    sub_1405674f0((void *)a1 + 54, a2, u"StepWeightsOpaque");
    sub_1405674f0((void *)a1 + 60, a2, u"StepOffsetsTranslucent");
    sub_1405674f0((void *)a1 + 66, a2, u"StepWeightsTranslucent");
    return a1;
}
