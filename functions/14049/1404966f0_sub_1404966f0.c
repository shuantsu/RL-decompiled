/* sub_1404966f0 @ 0x1404966f0
 * 109 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1c00
 * calls:
 *   0x1404966fb sub_14038f5c0
 *   0x140496710 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba4aa8 g_141ba4aa8 stored
 *   0x141ba4b10 g_141ba4b10 stored
 * interface:
 *   signature: void sub_1404966f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4aa8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_32 */

// 0x1404966f0 sub_1404966f0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1404966f0(void)
{
    struct class_141ba4aa8 *v1;

    v1 = (struct class_141ba4aa8 *)sub_14038f5c0(312) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141ba4aa8;
    v1->f0x28_64 = (uint64_t)&g_141ba4b10;
    v1->f0x11a_16 = 0;
    v1->f0x120_16 = 0;
    v1->f0x126_16 = 0;
    v1->f0x12a_64 = 0;
    v1->f0x132_32 = 0;
    return;
}
