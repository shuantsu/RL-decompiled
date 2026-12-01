/* sub_140445b60 @ 0x140445b60
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0380
 * calls:
 *   0x140445b6b sub_14038f5c0
 *   0x140445b80 class_141b93948::class_141b93948 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b936e8 g_141b936e8 stored
 *   0x141b939b8 g_141b939b8 stored
 * interface:
 *   signature: i64@rax sub_140445b60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b939b8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140445b60 sub_140445b60 (75 bytes)
// likely: the result (heuristic)
struct class_141b939b8 *sub_140445b60(void)
{
    struct class_141b939b8 *v1;

    v1 = (struct class_141b939b8 *)sub_14038f5c0(464) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b93948__ctor_2((struct class_141b93948 *)v1);
    v1->vt = (void *)&g_141b939b8;
    v1->f0x28_64 = (uint64_t)&g_141b936e8;
    return v1;
}
