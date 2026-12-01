/* sub_1405adf20 @ 0x1405adf20
 * 95 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9370
 * calls:
 *   0x1405adf32 sub_14038f5c0
 *   0x1405adf4a class_141c2a790::class_141c2a790 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93200 g_141b93200 stored
 *   0x141c2a790 g_141c2a790 stored
 * interface:
 *   signature: i64@rax sub_1405adf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1405a7f10_1; /* likely: accessed elsewhere (types.h) */

struct class_141c2a790; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1405adf20 sub_1405adf20 (95 bytes)
// likely: the result (heuristic)
struct class_141c2a790 *sub_1405adf20(struct s_1405a7f10_1 *a1)
{
    struct class_141c2a790 *v1;

    v1 = (struct class_141c2a790 *)sub_14038f5c0(472) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141c2a790__ctor_2(v1, a1);
    v1->vt = (void *)&g_141c2a790;
    v1->f0x28_64 = (uint64_t)&g_141b93200;
    return v1;
}
