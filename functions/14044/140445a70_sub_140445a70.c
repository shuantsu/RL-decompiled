/* sub_140445a70 @ 0x140445a70
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0340
 * calls:
 *   0x140445a7b sub_14038f5c0
 *   0x140445a90 class_141b93b08::class_141b93b08 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b938c8 g_141b938c8 stored
 *   0x141b93b78 g_141b93b78 stored
 * interface:
 *   signature: i64@rax sub_140445a70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93b78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140445a70 sub_140445a70 (75 bytes)
// likely: the result (heuristic)
struct class_141b93b78 *sub_140445a70(void)
{
    struct class_141b93b78 *v1;

    v1 = (struct class_141b93b78 *)sub_14038f5c0(560) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b93b08__ctor_2((struct class_141b93b08 *)v1);
    v1->vt = (void *)&g_141b93b78;
    v1->f0x28_64 = (uint64_t)&g_141b938c8;
    return v1;
}
