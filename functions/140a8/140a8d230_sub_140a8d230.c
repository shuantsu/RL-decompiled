/* sub_140a8d230 @ 0x140a8d230
 * 45 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8d239 sub_14038f5c0
 *   0x140a8d24b class_141b93298::class_141b93298 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_140a8d230()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93298; /* likely: a class, its layout is in types.h */

// 0x140a8d230 sub_140a8d230 (45 bytes)
// likely: the result (heuristic)
struct class_141b93298 *sub_140a8d230(void)
{
    struct class_141b93298 *v1;

    v1 = (struct class_141b93298 *)sub_14038f5c0(472) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b93298 *)class_141b93298__ctor_2(v1);
}
