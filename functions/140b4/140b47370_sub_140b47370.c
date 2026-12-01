/* sub_140b47370 @ 0x140b47370
 * 252 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4738a sub_14038f5c0
 *   0x140b473a6 class_141ba3ad8::class_141ba3ad8
 *   0x140b473f7 sub_1405674f0
 *   0x140b47414 sub_1405674f0
 *   0x140b47431 sub_140567530
 *   0x140b4744e sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55a08 u"CellSize"
 *   0x141d55b20 u"HeightScale"
 *   0x141d55b38 u"HeightTexture"
 *   0x141d55b58 u"SplineMargin"
 * globals:
 *   0x141b940c0 g_141b940c0 stored
 *   0x141d55ab8 g_141d55ab8 stored
 * interface:
 *   signature: void sub_140b47370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140b47370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47370_0) == 32, "");

struct class_141d55ab8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_64, f0x126_32, f0x12c_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b47370 sub_140b47370 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140b47370(struct s_140b47370_0 *a1)
{
    struct class_141d55ab8 *v1;

    v1 = (struct class_141d55ab8 *)sub_14038f5c0(304) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d55ab8;
        v1->f0x28_64 = (uint64_t)&g_141b940c0;
        v1->f0x118_32 = 0;
        v1->f0x11c_16 = 0;
        v1->f0x11e_64 = 0;
        v1->f0x126_32 = 0;
        v1->f0x12c_16 = 0;
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"CellSize");
        sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"HeightScale");
        sub_140567530((void *)v1 + 298, a1->f0x18_64, u"HeightTexture");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"SplineMargin");
    }
    return;
}
