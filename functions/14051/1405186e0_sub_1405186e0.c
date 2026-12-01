/* sub_1405186e0 @ 0x1405186e0
 * 235 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4480
 * calls:
 *   0x1405186fc sub_14038f5c0
 *   0x140518718 class_141ba3ad8::class_141ba3ad8
 *   0x140518777 sub_140a8bda0
 *   0x140518791 sub_140567530
 *   0x1405187ab sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be3648 u"RTMetrics"
 *   0x141be3838 u"BlendTexture"
 * globals:
 *   0x141be3518 g_141be3518 stored
 *   0x141be3580 g_141be3580 stored
 * interface:
 *   signature: void sub_1405186e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1405186e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405186e0_0) == 32, "");

struct class_141be3518; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x14e_32, f0x152_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1405186e0 sub_1405186e0 (235 bytes)
// likely: that there is no result (heuristic)
void sub_1405186e0(struct s_1405186e0_0 *a1)
{
    struct class_141be3518 *v1;

    v1 = (struct class_141be3518 *)sub_14038f5c0(344) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141be3518;
        v1->f0x28_64 = (uint64_t)&g_141be3580;
        v1->f0x11a_16 = 0;
        v1->f0x120_16 = 0;
        v1->f0x126_16 = 0;
        v1->f0x12a_64 = 0;
        v1->f0x132_64 = 0;
        v1->f0x13a_16 = 0;
        v1->f0x13e_16 = 0;
        v1->f0x142_32 = 0;
        v1->f0x146_16 = 0;
        v1->f0x14a_16 = 0;
        v1->f0x14e_32 = 0;
        v1->f0x152_16 = 0;
        sub_140a8bda0((void *)v1 + 280, a1->f0x18_64);
        sub_140567530((void *)v1 + 328, a1->f0x18_64, u"BlendTexture");
        sub_1405674f0((void *)v1 + 334, a1->f0x18_64, u"RTMetrics");
    }
    return;
}
