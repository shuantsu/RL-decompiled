/* sub_140a73710 @ 0x140a73710
 * 259 bytes, 3 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7372a sub_14038f5c0
 *   0x140a73746 class_141ba3ad8::class_141ba3ad8
 *   0x140a737a7 sub_140a8bda0
 *   0x140a737c1 sub_1405674f0
 *   0x140a737db sub_1405674f0
 *   0x140a737f5 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2a5c0 u"ProjectionScaleBias"
 *   0x141d2a5e8 u"SourceTexelOffsets01"
 *   0x141d2a618 u"SourceTexelOffsets23"
 * globals:
 *   0x141b92e10 g_141b92e10 stored
 *   0x141d2a558 g_141d2a558 stored
 * interface:
 *   signature: void sub_140a73710(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a73710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73710_0) == 32, "");

struct class_141d2a558; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_16, f0x12c_16, f0x132_16, f0x138_16, f0x13c_64, f0x144_64, f0x14c_16, f0x150_16, f0x154_32, f0x158_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a73710 sub_140a73710 (259 bytes)
// likely: that there is no result (heuristic)
void sub_140a73710(struct s_140a73710_0 *a1)
{
    struct class_141d2a558 *v1;

    v1 = (struct class_141d2a558 *)sub_14038f5c0(352) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d2a558;
        v1->f0x28_64 = (uint64_t)&g_141b92e10;
        v1->f0x118_64 = 0;
        v1->f0x120_64 = 0;
        v1->f0x128_16 = 0;
        v1->f0x12c_16 = 0;
        v1->f0x132_16 = 0;
        v1->f0x138_16 = 0;
        v1->f0x13c_64 = 0;
        v1->f0x144_64 = 0;
        v1->f0x14c_16 = 0;
        v1->f0x150_16 = 0;
        v1->f0x154_32 = 0;
        v1->f0x158_16 = 0;
        sub_140a8bda0((void *)v1 + 298, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"ProjectionScaleBias");
        sub_1405674f0((void *)v1 + 286, a1->f0x18_64, u"SourceTexelOffsets01");
        sub_1405674f0((void *)v1 + 292, a1->f0x18_64, u"SourceTexelOffsets23");
    }
    return;
}
