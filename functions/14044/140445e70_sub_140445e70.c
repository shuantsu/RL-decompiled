/* sub_140445e70 @ 0x140445e70
 * 88 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0440
 * calls:
 *   0x140445e7b sub_14038f5c0
 *   0x140445e90 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140445eb1 sub_140437a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b941d0 g_141b941d0 stored
 *   0x141b94238 g_141b94238 stored
 * interface:
 *   signature: i64@rax sub_140445e70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b941d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140445e70 sub_140445e70 (88 bytes)
// likely: the result (heuristic)
struct class_141b941d0 *sub_140445e70(void)
{
    struct class_141b941d0 *v1;

    v1 = (struct class_141b941d0 *)sub_14038f5c0(912) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b941d0;
    v1->f0x28_64 = (uint64_t)&g_141b94238;
    sub_140437a00((void *)v1 + 280);
    return v1;
}
