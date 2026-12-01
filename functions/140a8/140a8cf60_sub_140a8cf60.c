/* sub_140a8cf60 @ 0x140a8cf60
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8cf6e sub_14038f5c0
 *   0x140a8cf83 class_141d2d590::class_141d2d590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a8cf60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a886e0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d2d590; /* likely: a class, its layout is in types.h */

// 0x140a8cf60 sub_140a8cf60 (55 bytes)
// likely: the result (heuristic)
struct class_141d2d590 *sub_140a8cf60(struct s_140a886e0_1 *a1)
{
    struct class_141d2d590 *v1;

    v1 = (struct class_141d2d590 *)sub_14038f5c0(480) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141d2d590 *)class_141d2d590__ctor(v1, a1);
}
