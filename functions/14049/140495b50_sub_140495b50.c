/* sub_140495b50 @ 0x140495b50
 * 299 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1b00
 * calls:
 *   0x140495b70 sub_14038f5c0
 *   0x140495b8c class_141ba3ad8::class_141ba3ad8
 *   0x140495be3 sub_140567530
 *   0x140495c00 sub_140567530
 *   0x140495c1d sub_140567530
 *   0x140495c3a sub_1405674f0
 *   0x140495c57 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba4b20 u"InputColorTexture"
 *   0x141ba4b48 u"InputDepthTexture"
 *   0x141ba4b70 u"InputHighContrastTexture"
 *   0x141ba4ba8 u"ProjectionMatrix"
 *   0x141ba4bd0 u"TweakableParameters"
 * globals:
 *   0x141ba4aa8 g_141ba4aa8 stored
 *   0x141ba4b10 g_141ba4b10 stored
 * interface:
 *   signature: void sub_140495b50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140495b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495b50_0) == 32, "");

struct class_141ba4aa8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_32 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140495b50 sub_140495b50 (299 bytes)
// likely: that there is no result (heuristic)
void sub_140495b50(struct s_140495b50_0 *a1)
{
    struct class_141ba4aa8 *v1;

    v1 = (struct class_141ba4aa8 *)sub_14038f5c0(312) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141ba4aa8;
        v1->f0x28_64 = (uint64_t)&g_141ba4b10;
        v1->f0x11a_16 = 0;
        v1->f0x120_16 = 0;
        v1->f0x126_16 = 0;
        v1->f0x12a_64 = 0;
        v1->f0x132_32 = 0;
        sub_140567530((void *)v1 + 280, a1->f0x18_64, u"InputColorTexture");
        sub_140567530((void *)v1 + 286, a1->f0x18_64, u"InputDepthTexture");
        sub_140567530((void *)v1 + 292, a1->f0x18_64, u"InputHighContrastTexture");
        sub_1405674f0((void *)v1 + 298, a1->f0x18_64, u"ProjectionMatrix");
        sub_1405674f0((void *)v1 + 304, a1->f0x18_64, u"TweakableParameters");
    }
    return;
}
