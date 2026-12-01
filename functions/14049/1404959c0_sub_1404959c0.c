/* sub_1404959c0 @ 0x1404959c0
 * 396 bytes, 3 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1ae0
 * calls:
 *   0x1404959e4 sub_14038f5c0
 *   0x140495a00 class_141ba3ad8::class_141ba3ad8
 *   0x140495a70 sub_1405674f0
 *   0x140495a8e sub_1405674f0
 *   0x140495aac sub_1405674f0
 *   0x140495aca sub_1405674f0
 *   0x140495ae8 sub_1405674f0
 *   0x140495b06 sub_1405674f0
 *   0x140495b24 sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3328 u"EnableReconstruction"
 *   0x141ba3358 u"EnableGamutExpansion"
 *   0x141ba3388 u"PaperWhiteNits"
 *   0x141ba33a8 u"ReconstructedColorSaturation"
 *   0x141ba33e8 u"MaxNits"
 *   0x141ba33f8 u"DisplayGamma"
 *   0x141ba3418 u"SDRSceneColorTexture"
 * globals:
 *   0x141ba46b0 g_141ba46b0 stored
 *   0x141ba4718 g_141ba4718 stored
 * interface:
 *   signature: void sub_1404959c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1404959c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404959c0_0) == 32, "");

struct class_141ba46b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_64, f0x126_64, f0x12e_64, f0x136_32, f0x13a_16, f0x13e_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404959c0 sub_1404959c0 (396 bytes)
// likely: that there is no result (heuristic)
void sub_1404959c0(struct s_1404959c0_0 *a1)
{
    struct class_141ba46b0 *v1;

    v1 = (struct class_141ba46b0 *)sub_14038f5c0(328) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141ba46b0;
        v1->f0x28_64 = (uint64_t)&g_141ba4718;
        v1->f0x118_32 = 0;
        v1->f0x11c_16 = 0;
        v1->f0x11e_64 = 0;
        v1->f0x126_64 = 0;
        v1->f0x12e_64 = 0;
        v1->f0x136_32 = 0;
        v1->f0x13a_16 = 0;
        v1->f0x13e_16 = 0;
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"EnableReconstruction");
        sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"EnableGamutExpansion");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"PaperWhiteNits");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"ReconstructedColorSaturation");
        sub_1405674f0((void *)v1 + 304, a1->f0x18_64, u"MaxNits");
        sub_1405674f0((void *)v1 + 310, a1->f0x18_64, u"DisplayGamma");
        sub_140567530((void *)v1 + 316, a1->f0x18_64, u"SDRSceneColorTexture");
    }
    return;
}
