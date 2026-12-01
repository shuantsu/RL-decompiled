/* sub_140495960 @ 0x140495960
 * 95 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140495972 sub_14038f5c0
 *   0x14049598a class_141ba4bf8::class_141ba4bf8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba4bf8 g_141ba4bf8 stored
 *   0x141ba4c60 g_141ba4c60 stored
 * interface:
 *   signature: i64@rax sub_140495960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_14048e550_1; /* likely: accessed elsewhere (types.h) */

struct class_141ba4bf8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140495960 sub_140495960 (95 bytes)
// likely: the result (heuristic)
struct class_141ba4bf8 *sub_140495960(struct s_14048e550_1 *a1)
{
    struct class_141ba4bf8 *v1;

    v1 = (struct class_141ba4bf8 *)sub_14038f5c0(304) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba4bf8__ctor(v1, a1);
    v1->vt = (void *)&g_141ba4bf8;
    v1->f0x28_64 = (uint64_t)&g_141ba4c60;
    return v1;
}
