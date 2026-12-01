/* sub_1404c34c0 @ 0x1404c34c0
 * 196 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c34ff sub_1405674f0
 *   0x1404c3518 sub_1405674f0
 *   0x1404c3531 sub_1405674f0
 *   0x1404c354a sub_1405674f0
 *   0x1404c3563 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd28e0 u"SceneShadowsAndDesaturation"
 *   0x141bd2918 u"SceneInverseHighLights"
 *   0x141bd2948 u"SceneMidTones"
 *   0x141bd2968 u"SceneScaledLuminanceWeights"
 *   0x141bd29a0 u"SceneColorize"
 * interface:
 *   signature: i64@rax sub_1404c34c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c34c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c34c0_0) == 30, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c34c0 sub_1404c34c0 (196 bytes)
// likely: the result (heuristic)
struct s_1404c34c0_0 *sub_1404c34c0(struct s_1404c34c0_0 *a1, struct s_140572440_0 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = 0;
    sub_1405674f0(a1, a2, u"SceneShadowsAndDesaturation");
    sub_1405674f0((void *)a1 + 6, a2, u"SceneInverseHighLights");
    sub_1405674f0((void *)a1 + 12, a2, u"SceneMidTones");
    sub_1405674f0((void *)a1 + 18, a2, u"SceneScaledLuminanceWeights");
    sub_1405674f0((void *)a1 + 24, a2, u"SceneColorize");
    return a1;
}
