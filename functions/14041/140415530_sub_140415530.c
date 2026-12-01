/* sub_140415530 @ 0x140415530
 * 175 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be640
 * calls:
 *   0x14041553b sub_14038f5c0
 *   0x140415554 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85b40 g_141b85b40 stored
 *   0x141b85ba8 g_141b85ba8 stored
 * interface:
 *   signature: void sub_140415530()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85b40; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_32, f0x126_16, f0x12c_16, f0x132_16, f0x138_16, f0x13c_32, f0x140_16, f0x144_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, f0x164_64 */

// 0x140415530 sub_140415530 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140415530(void)
{
    struct class_141b85b40 *v1;

    v1 = (struct class_141b85b40 *)sub_14038f5c0(368) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b85b40;
    v1->f0x28_64 = (uint64_t)&g_141b85ba8;
    v1->f0x118_64 = 0;
    v1->f0x120_32 = 0;
    v1->f0x126_16 = 0;
    v1->f0x12c_16 = 0;
    v1->f0x132_16 = 0;
    v1->f0x138_16 = 0;
    v1->f0x13c_32 = 0;
    v1->f0x140_16 = 0;
    v1->f0x144_16 = 0;
    v1->f0x14a_16 = 0;
    v1->f0x150_16 = 0;
    v1->f0x154_64 = 0;
    v1->f0x15c_64 = 0;
    v1->f0x164_64 = 0;
    return;
}
