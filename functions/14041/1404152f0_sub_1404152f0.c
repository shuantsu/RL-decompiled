/* sub_1404152f0 @ 0x1404152f0
 * 181 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be600
 * calls:
 *   0x140415307 sub_14038f5c0
 *   0x14041531f class_141ba3ad8::class_141ba3ad8
 *   0x14041535f sub_140567530
 *   0x14041537c sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b85c30 u"BokehInputTexture0"
 *   0x141b85c58 u"BokehTexture"
 * globals:
 *   0x141b85bb8 g_141b85bb8 stored
 *   0x141b85c20 g_141b85c20 stored
 * interface:
 *   signature: void sub_1404152f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1404152f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404152f0_0) == 32, "");

struct class_141b85bb8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404152f0 sub_1404152f0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1404152f0(struct s_1404152f0_0 *a1)
{
    struct class_141b85bb8 *v1;

    v1 = (struct class_141b85bb8 *)sub_14038f5c0(296) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141b85bb8;
    v1->f0x28_64 = (uint64_t)&g_141b85c20;
    v1->f0x11a_16 = 0;
    v1->f0x120_16 = 0;
    sub_140567530((void *)v1 + 280, a1->f0x18_64, u"BokehInputTexture0");
    sub_140567530((void *)v1 + 286, a1->f0x18_64, u"BokehTexture");
    return;
}
