/* sub_1402ec170 @ 0x1402ec170
 * 90 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b78d0
 * calls:
 *   0x1402ec179 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141a8c8f8 g_141a8c8f8 stored
 * interface:
 *   signature: void sub_1402ec170()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_32, f0x58_32 */

// 0x1402ec170 sub_1402ec170 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1402ec170(void)
{
    struct class_141a8c8f8 *v1;

    v1 = (struct class_141a8c8f8 *)sub_14038f5c0(96) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v1->vt = (void *)&g_141a8c8f8;
    v1->f0x58_32 = 0;
    return;
}
