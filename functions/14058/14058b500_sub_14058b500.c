/* sub_14058b500 @ 0x14058b500
 * 205 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058b517 sub_14038f5c0
 *   0x14058b533 class_141ba3ad8::class_141ba3ad8
 *   0x14058b598 sub_1405674f0
 *   0x14058b5a4 sub_140a8bda0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c09430 u"TemporalAAStartDepth"
 * globals:
 *   0x141be3470 g_141be3470 stored
 *   0x141c093c8 g_141c093c8 stored
 * interface:
 *   signature: void sub_14058b500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_14058b500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058b500_0) == 32, "");

struct class_141c093c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x120_16, f0x126_16, f0x12c_16, f0x130_64, f0x138_64, f0x140_16, f0x144_16, f0x148_32, f0x14c_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14058b500 sub_14058b500 (205 bytes)
// likely: that there is no result (heuristic)
void sub_14058b500(struct s_14058b500_0 *a1)
{
    struct class_141c093c8 *v1;

    v1 = (struct class_141c093c8 *)sub_14038f5c0(336) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141c093c8;
    v1->f0x28_64 = (uint64_t)&g_141be3470;
    v1->f0x118_32 = 0;
    v1->f0x11c_16 = 0;
    v1->f0x120_16 = 0;
    v1->f0x126_16 = 0;
    v1->f0x12c_16 = 0;
    v1->f0x130_64 = 0;
    v1->f0x138_64 = 0;
    v1->f0x140_16 = 0;
    v1->f0x144_16 = 0;
    v1->f0x148_32 = 0;
    v1->f0x14c_16 = 0;
    sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"TemporalAAStartDepth");
    sub_140a8bda0((void *)v1 + 286, a1->f0x18_64);
    return;
}
