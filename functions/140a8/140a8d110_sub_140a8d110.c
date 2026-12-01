/* sub_140a8d110 @ 0x140a8d110
 * 45 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419daa30
 * calls:
 *   0x140a8d119 sub_14038f5c0
 *   0x140a8d12b class_141b93498::class_141b93498 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_140a8d110()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93498; /* likely: a class, its layout is in types.h */

// 0x140a8d110 sub_140a8d110 (45 bytes)
// likely: the result (heuristic)
struct class_141b93498 *sub_140a8d110(void)
{
    struct class_141b93498 *v1;

    v1 = (struct class_141b93498 *)sub_14038f5c0(568) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b93498 *)class_141b93498__ctor_2(v1);
}
