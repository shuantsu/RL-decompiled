/* sub_140444de0 @ 0x140444de0
 * 95 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c00e0
 * calls:
 *   0x140444df2 sub_14038f5c0
 *   0x140444e0a class_141b90c80::class_141b90c80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90c80 g_141b90c80 stored
 *   0x141b90ce8 g_141b90ce8 stored
 * interface:
 *   signature: i64@rax sub_140444de0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140434300_1; /* likely: accessed elsewhere (types.h) */

struct class_141b90c80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140444de0 sub_140444de0 (95 bytes)
// likely: the result (heuristic)
struct class_141b90c80 *sub_140444de0(struct s_140434300_1 *a1)
{
    struct class_141b90c80 *v1;

    v1 = (struct class_141b90c80 *)sub_14038f5c0(712) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b90c80__ctor(v1, a1);
    v1->vt = (void *)&g_141b90c80;
    v1->f0x28_64 = (uint64_t)&g_141b90ce8;
    return v1;
}
