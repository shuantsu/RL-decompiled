/* sub_140518f60 @ 0x140518f60
 * 96 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4540
 * calls:
 *   0x140518f6b sub_14038f5c0
 *   0x140518f80 class_141b93498::class_141b93498 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be2db8 g_141be2db8 stored
 *   0x141be2dc8 g_141be2dc8 stored
 * interface:
 *   signature: void sub_140518f60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2dc8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x238_64, f0x240_64, f0x248_64 */

// 0x140518f60 sub_140518f60 (96 bytes)
// likely: that there is no result (heuristic)
void sub_140518f60(void)
{
    struct class_141be2dc8 *v1;

    v1 = (struct class_141be2dc8 *)sub_14038f5c0(592) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141b93498__ctor_2((struct class_141b93498 *)v1);
    v1->f0x238_64 = 0;
    v1->f0x240_64 = 0;
    v1->vt = (void *)&g_141be2dc8;
    v1->f0x28_64 = (uint64_t)&g_141be2db8;
    v1->f0x248_64 = 0;
    return;
}
