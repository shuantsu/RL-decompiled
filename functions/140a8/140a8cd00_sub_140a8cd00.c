/* sub_140a8cd00 @ 0x140a8cd00
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419da9f0
 * calls:
 *   0x140a8cd0e sub_14038f5c0
 *   0x140a8cd23 class_141b93498::class_141b93498
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a8cd00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140433410_1; /* likely: accessed elsewhere (types.h) */

struct class_141b93498; /* likely: a class, its layout is in types.h */

// 0x140a8cd00 sub_140a8cd00 (55 bytes)
// likely: the result (heuristic)
struct class_141b93498 *sub_140a8cd00(struct s_140433410_1 *a1)
{
    struct class_141b93498 *v1;

    v1 = (struct class_141b93498 *)sub_14038f5c0(568) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b93498 *)class_141b93498__ctor(v1, a1);
}
