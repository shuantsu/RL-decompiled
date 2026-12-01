/* sub_140414f00 @ 0x140414f00
 * 420 bytes, 3 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be510
 * calls:
 *   0x140414f24 sub_14038f5c0
 *   0x140414f40 class_141ba3ad8::class_141ba3ad8
 *   0x140414f69 sub_140434ad0
 *   0x140414f7a sub_140437f30
 *   0x140414fc8 sub_140567530
 *   0x140414fe6 sub_140567530
 *   0x140415004 sub_140567530
 *   0x140415022 sub_1405674f0
 *   0x140415040 sub_1405674f0
 *   0x14041505e sub_1405674f0
 *   0x14041507c sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b85c30 u"BokehInputTexture0"
 *   0x141b87650 u"BokehInputTexture1"
 *   0x141b87678 u"BokehInputTexture2"
 *   0x141b876a0 u"SceneCoordinate1ScaleBias"
 *   0x141b876d8 u"SceneCoordinate2ScaleBias"
 *   0x141b87710 u"ArraySettings"
 *   0x141b87730 u"ViewportScaleBias"
 * globals:
 *   0x141b85b40 g_141b85b40 stored
 *   0x141b85ba8 g_141b85ba8 stored
 * interface:
 *   signature: void sub_140414f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140414f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414f00_0) == 32, "");

struct class_141b85b40; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x144_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, f0x164_64 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140414f00 sub_140414f00 (420 bytes)
// likely: that there is no result (heuristic)
void sub_140414f00(struct s_140414f00_0 *a1)
{
    struct class_141b85b40 *v1;

    v1 = (struct class_141b85b40 *)sub_14038f5c0(368) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141b85b40;
        v1->f0x28_64 = (uint64_t)&g_141b85ba8;
        sub_140434ad0((void *)v1 + 280, a1->f0x18_64);
        sub_140437f30((void *)v1 + 292, a1->f0x18_64);
        v1->f0x144_16 = 0;
        v1->f0x14a_16 = 0;
        v1->f0x150_16 = 0;
        v1->f0x154_64 = 0;
        v1->f0x15c_64 = 0;
        v1->f0x164_64 = 0;
        sub_140567530((void *)v1 + 322, a1->f0x18_64, u"BokehInputTexture0");
        sub_140567530((void *)v1 + 328, a1->f0x18_64, u"BokehInputTexture1");
        sub_140567530((void *)v1 + 334, a1->f0x18_64, u"BokehInputTexture2");
        sub_1405674f0((void *)v1 + 340, a1->f0x18_64, u"SceneCoordinate1ScaleBias");
        sub_1405674f0((void *)v1 + 346, a1->f0x18_64, u"SceneCoordinate2ScaleBias");
        sub_1405674f0((void *)v1 + 352, a1->f0x18_64, u"ArraySettings");
        sub_1405674f0((void *)v1 + 358, a1->f0x18_64, u"ViewportScaleBias");
    }
    return;
}
