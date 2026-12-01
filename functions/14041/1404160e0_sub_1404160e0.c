/* sub_1404160e0 @ 0x1404160e0
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be730
 * calls:
 *   0x1404160eb sub_14038f5c0
 *   0x140416100 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85bb8 g_141b85bb8 stored
 *   0x141b85c20 g_141b85c20 stored
 * interface:
 *   signature: void sub_1404160e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85bb8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16 */

// 0x1404160e0 sub_1404160e0 (89 bytes)
// likely: that there is no result (heuristic)
void sub_1404160e0(void)
{
    struct class_141b85bb8 *v1;

    v1 = (struct class_141b85bb8 *)sub_14038f5c0(296) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b85bb8;
    v1->f0x28_64 = (uint64_t)&g_141b85c20;
    v1->f0x11a_16 = 0;
    v1->f0x120_16 = 0;
    return;
}
