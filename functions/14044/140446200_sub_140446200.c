/* sub_140446200 @ 0x140446200
 * 115 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c04e0
 * calls:
 *   0x14044620b sub_14038f5c0
 *   0x140446220 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x14044625e sub_140437af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93030 g_141b93030 stored
 *   0x141b93098 g_141b93098 stored
 * interface:
 *   signature: void sub_140446200()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93030; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x140_64, f0x148_32 */

// 0x140446200 sub_140446200 (115 bytes)
// likely: that there is no result (heuristic)
void sub_140446200(void)
{
    struct class_141b93030 *v1;

    v1 = (struct class_141b93030 *)sub_14038f5c0(760) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x140_64 = 0;
    v1->f0x148_32 = 0;
    v1->vt = (void *)&g_141b93030;
    v1->f0x28_64 = (uint64_t)&g_141b93098;
    sub_140437af0((void *)v1 + 336);
    return;
}
