/* sub_140bc1200 @ 0x140bc1200
 * 441 bytes, 3 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de2e0
 * calls:
 *   0x140bc1221 sub_14038f5c0
 *   0x140bc123d class_141ba3ad8::class_141ba3ad8
 *   0x140bc12bd sub_1405674f0
 *   0x140bc12e0 sub_1405674f0
 *   0x140bc1303 sub_1405674f0
 *   0x140bc1321 sub_1405674f0
 *   0x140bc133f sub_140567530
 *   0x140bc135d sub_140567530
 *   0x140bc137b sub_140567530
 *   0x140bc1399 sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6f5a8 u"g_dimensions"
 *   0x141d6f5c8 u"g_checkerboardId"
 *   0x141d6f5f0 u"g_debugView"
 *   0x141d6f608 u"g_temporal"
 *   0x141d6f620 u"texCurHalfResColor"
 *   0x141d6f648 u"texCurFullResPrimId"
 *   0x141d6f670 u"texCurHalfResVelocity"
 *   0x141d6f6a0 u"texFullResColorHistory"
 * globals:
 *   0x141be36c8 g_141be36c8 stored
 *   0x141d70630 g_141d70630 stored
 * interface:
 *   signature: void sub_140bc1200(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140bc1200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1200_0) == 32, "");

struct class_141d70630; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_64, f0x126_64, f0x12e_16, f0x132_16, f0x138_16, f0x13e_16, f0x144_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc1200 sub_140bc1200 (441 bytes)
// likely: that there is no result (heuristic)
void sub_140bc1200(struct s_140bc1200_0 *a1)
{
    struct class_141d70630 *v1;

    v1 = (struct class_141d70630 *)sub_14038f5c0(328) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d70630;
        v1->f0x28_64 = (uint64_t)&g_141be36c8;
        v1->f0x118_32 = 0;
        v1->f0x11c_16 = 0;
        v1->f0x11e_64 = 0;
        v1->f0x126_64 = 0;
        v1->f0x12e_16 = 0;
        v1->f0x132_16 = 0;
        v1->f0x138_16 = 0;
        v1->f0x13e_16 = 0;
        v1->f0x144_16 = 0;
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"g_dimensions");
        sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"g_checkerboardId");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"g_debugView");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"g_temporal");
        sub_140567530((void *)v1 + 304, a1->f0x18_64, u"texCurHalfResColor");
        sub_140567530((void *)v1 + 310, a1->f0x18_64, u"texCurFullResPrimId");
        sub_140567530((void *)v1 + 316, a1->f0x18_64, u"texCurHalfResVelocity");
        sub_140567530((void *)v1 + 322, a1->f0x18_64, u"texFullResColorHistory");
    }
    return;
}
