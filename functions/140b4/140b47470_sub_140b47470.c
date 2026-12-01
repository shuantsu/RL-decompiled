/* sub_140b47470 @ 0x140b47470
 * 388 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b47494 sub_14038f5c0
 *   0x140b474b0 class_141ba3ad8::class_141ba3ad8
 *   0x140b47518 sub_1405674f0
 *   0x140b47536 sub_1405674f0
 *   0x140b47554 sub_1405674f0
 *   0x140b47572 sub_1405674f0
 *   0x140b47590 sub_1405674f0
 *   0x140b475ae sub_140567530
 *   0x140b475cc sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55978 u"PreviousHeights1"
 *   0x141d55a08 u"CellSize"
 *   0x141d55a20 u"DampFactor"
 *   0x141d55a38 u"TravelSpeed"
 *   0x141d55a50 u"PreviousOffset1"
 *   0x141d55a70 u"PreviousOffset2"
 *   0x141d55a90 u"PreviousHeights2"
 * globals:
 *   0x141be36c8 g_141be36c8 stored
 *   0x141d559a0 g_141d559a0 stored
 * interface:
 *   signature: void sub_140b47470(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140b47470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47470_0) == 32, "");

struct class_141d559a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_64, f0x126_64, f0x12e_64, f0x138_16, f0x13e_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140b47470 sub_140b47470 (388 bytes)
// likely: that there is no result (heuristic)
void sub_140b47470(struct s_140b47470_0 *a1)
{
    struct class_141d559a0 *v1;

    v1 = (struct class_141d559a0 *)sub_14038f5c0(328) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d559a0;
        v1->f0x28_64 = (uint64_t)&g_141be36c8;
        v1->f0x118_32 = 0;
        v1->f0x11c_16 = 0;
        v1->f0x11e_64 = 0;
        v1->f0x126_64 = 0;
        v1->f0x12e_64 = 0;
        v1->f0x138_16 = 0;
        v1->f0x13e_16 = 0;
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"CellSize");
        sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"DampFactor");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"TravelSpeed");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"PreviousOffset1");
        sub_1405674f0((void *)v1 + 304, a1->f0x18_64, u"PreviousOffset2");
        sub_140567530((void *)v1 + 310, a1->f0x18_64, u"PreviousHeights1");
        sub_140567530((void *)v1 + 316, a1->f0x18_64, u"PreviousHeights2");
    }
    return;
}
