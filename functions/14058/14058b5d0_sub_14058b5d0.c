/* sub_14058b5d0 @ 0x14058b5d0
 * 316 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058b5f0 sub_14038f5c0
 *   0x14058b60c class_141ba3ad8::class_141ba3ad8
 *   0x14058b685 sub_140567530
 *   0x14058b6a2 sub_140567530
 *   0x14058b6bf sub_1405674f0
 *   0x14058b6dc sub_1405674f0
 *   0x14058b6e8 sub_140a8bda0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c09430 u"TemporalAAStartDepth"
 *   0x141c09548 u"CurrentFrameSceneColor"
 *   0x141c09578 u"PreviousFrameSceneColor"
 *   0x141c095b0 u"CurrentFrameToPreviousFrameTransform"
 * globals:
 *   0x141b92e10 g_141b92e10 stored
 *   0x141c094e0 g_141c094e0 stored
 * interface:
 *   signature: void sub_14058b5d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_14058b5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058b5d0_0) == 32, "");

struct class_141c094e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x124_64, f0x12c_32, f0x132_16, f0x138_16, f0x13e_16, f0x142_64, f0x14a_64, f0x152_16, f0x156_16, f0x15a_32, f0x15e_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14058b5d0 sub_14058b5d0 (316 bytes)
// likely: that there is no result (heuristic)
void sub_14058b5d0(struct s_14058b5d0_0 *a1)
{
    struct class_141c094e0 *v1;

    v1 = (struct class_141c094e0 *)sub_14038f5c0(352) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141c094e0;
        v1->f0x28_64 = (uint64_t)&g_141b92e10;
        v1->f0x11a_16 = 0;
        v1->f0x120_16 = 0;
        v1->f0x124_64 = 0;
        v1->f0x12c_32 = 0;
        v1->f0x132_16 = 0;
        v1->f0x138_16 = 0;
        v1->f0x13e_16 = 0;
        v1->f0x142_64 = 0;
        v1->f0x14a_64 = 0;
        v1->f0x152_16 = 0;
        v1->f0x156_16 = 0;
        v1->f0x15a_32 = 0;
        v1->f0x15e_16 = 0;
        sub_140567530((void *)v1 + 280, a1->f0x18_64, u"CurrentFrameSceneColor");
        sub_140567530((void *)v1 + 286, a1->f0x18_64, u"PreviousFrameSceneColor");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"CurrentFrameToPreviousFrameTransform");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"TemporalAAStartDepth");
        sub_140a8bda0((void *)v1 + 304, a1->f0x18_64);
    }
    return;
}
