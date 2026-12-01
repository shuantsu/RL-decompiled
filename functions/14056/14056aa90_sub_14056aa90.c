/* sub_14056aa90 @ 0x14056aa90
 * 96 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5fb0
 * calls:
 *   0x14056aa9b sub_14038f5c0
 *   0x14056aab0 class_141b93cd8::class_141b93cd8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c02158 g_141c02158 stored
 *   0x141c021c8 g_141c021c8 stored
 * interface:
 *   signature: void sub_14056aa90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c02158; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x290_64, f0x298_64, f0x2a0_64 */

// 0x14056aa90 sub_14056aa90 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14056aa90(void)
{
    struct class_141c02158 *v1;

    v1 = (struct class_141c02158 *)sub_14038f5c0(680) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141b93cd8__ctor_2((struct class_141b93cd8 *)v1);
    v1->f0x290_64 = 0;
    v1->f0x298_64 = 0;
    v1->f0x2a0_64 = 0;
    v1->vt = (void *)&g_141c02158;
    v1->f0x28_64 = (uint64_t)&g_141c021c8;
    return;
}
