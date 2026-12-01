/* sub_140a14d00 @ 0x140a14d00
 * 280 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a14d20 sub_14038f5c0
 *   0x140a14d3c class_141ba3ad8::class_141ba3ad8
 *   0x140a14d89 sub_1405674f0
 *   0x140a14da3 sub_1405674f0
 *   0x140a14dbd sub_1405674f0
 *   0x140a14dd7 sub_1405674f0
 *   0x140a14df4 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946e0 u"ScreenToWorld"
 *   0x141c09398 u"ScreenPositionScaleBias"
 *   0x141d247f8 u"FogMinHeight"
 *   0x141d24818 u"FogMaxHeight"
 *   0x141d24838 u"FogStartZ"
 * globals:
 *   0x141be37a8 g_141be37a8 stored
 *   0x141d24030 g_141d24030 stored
 * interface:
 *   signature: void sub_140a14d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a14d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a14d00_0) == 32, "");

struct class_141d24030; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_64, f0x126_64, f0x12e_64 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a14d00 sub_140a14d00 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140a14d00(struct s_140a14d00_0 *a1)
{
    struct class_141d24030 *v1;

    v1 = (struct class_141d24030 *)sub_14038f5c0(312) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d24030;
        v1->f0x28_64 = (uint64_t)&g_141be37a8;
        v1->f0x118_32 = 0;
        v1->f0x11c_16 = 0;
        v1->f0x11e_64 = 0;
        v1->f0x126_64 = 0;
        v1->f0x12e_64 = 0;
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"ScreenPositionScaleBias");
        sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"FogMinHeight");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"FogMaxHeight");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"ScreenToWorld");
        sub_1405674f0((void *)v1 + 304, a1->f0x18_64, u"FogStartZ");
    }
    return;
}
