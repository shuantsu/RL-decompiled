/* sub_140496760 @ 0x140496760
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1c20
 * calls:
 *   0x14049676b sub_14038f5c0
 *   0x140496780 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x1404967a1 sub_140437a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba4a30 g_141ba4a30 stored
 *   0x141ba4a98 g_141ba4a98 stored
 * interface:
 *   signature: void sub_140496760()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4a30; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_32, f0x394_16 */

// 0x140496760 sub_140496760 (100 bytes)
// likely: that there is no result (heuristic)
void sub_140496760(void)
{
    struct class_141ba4a30 *v1;

    v1 = (struct class_141ba4a30 *)sub_14038f5c0(920) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141ba4a30;
    v1->f0x28_64 = (uint64_t)&g_141ba4a98;
    sub_140437a00((void *)v1 + 280);
    v1->f0x390_32 = 0;
    v1->f0x394_16 = 0;
    return;
}
