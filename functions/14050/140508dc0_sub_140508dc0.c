/* sub_140508dc0 @ 0x140508dc0
 * 57 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140508dc9 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141bd7270 g_141bd7270 stored
 * interface:
 *   signature: void sub_140508dc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7270; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x140508dc0 sub_140508dc0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_140508dc0(void)
{
    struct class_141bd7270 *v1;

    v1 = (struct class_141bd7270 *)sub_14038f5c0(16) /* likely */;
    if (v1 == NULL) {
        return;
    }
    *(uint128_u *)v1 = 0;
    v1->f0x8_32 = 0;
    v1->vt = (void *)&g_141bd7270;
    return;
}
