/* sub_140445c50 @ 0x140445c50
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c03c0
 * calls:
 *   0x140445c5b sub_14038f5c0
 *   0x140445c70 class_141b93a28::class_141b93a28 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b937d8 g_141b937d8 stored
 *   0x141b93a98 g_141b93a98 stored
 * interface:
 *   signature: i64@rax sub_140445c50()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93a98; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140445c50 sub_140445c50 (75 bytes)
// likely: the result (heuristic)
struct class_141b93a98 *sub_140445c50(void)
{
    struct class_141b93a98 *v1;

    v1 = (struct class_141b93a98 *)sub_14038f5c0(496) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b93a28__ctor_2((struct class_141b93a28 *)v1);
    v1->vt = (void *)&g_141b93a98;
    v1->f0x28_64 = (uint64_t)&g_141b937d8;
    return v1;
}
