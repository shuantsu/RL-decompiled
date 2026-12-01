/* sub_1403b2190 @ 0x1403b2190
 * 55 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b21bc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 22, class_141a68418 slot 28, class_141a68418 slot 30, class_141a68688 slot 22, class_141a68688 slot 28, class_141a68688 slot 30, class_141a8a730 slot 22, class_141a8a730 slot 28, … (5518 in all)
 * vtable slots:
 *   slot 22 of 0x141a68418 vtable_141a68418 [code]
 *   slot 28 of 0x141a68418 vtable_141a68418 [code]
 *   slot 30 of 0x141a68418 vtable_141a68418 [code]
 *   slot 22 of 0x141a68688 vtable_141a68688 [code]
 *   slot 28 of 0x141a68688 vtable_141a68688 [code]
 *   slot 30 of 0x141a68688 vtable_141a68688 [code]
 *   slot 22 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 28 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 30 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 22 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 28 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 30 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 22 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 28 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 30 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 22 of 0x141a8afa0 vtable_141a8afa0 [code]
 * interface:
 *   signature: i64@rax sub_1403b2190(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403b2190 sub_1403b2190 (55 bytes)
// likely: the result (heuristic)
uint64_t sub_1403b2190(void *a1)
{
    void *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t local_10;

    local_1c = 1;
    local_28 = 0;
    local_20 = 0;
    local_10 = 0;
    v1 = *(ptr_u *)a1;
    local_18 = 0xffffffff;
    return VTCALL(v1, 18)(a1, &local_28) /* likely */;
}
