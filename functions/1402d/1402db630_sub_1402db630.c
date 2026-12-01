/* sub_1402db630 @ 0x1402db630
 * 43 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402db649 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 2, class_141a8c588 slot 2, class_141a8c6a0 slot 2, class_141a8c7b8 slot 2, class_141b51998 slot 2, class_141b51a90 slot 2, class_141b51bb0 slot 2, class_141b558d8 slot 2, … (28 in all)
 * vtable slots:
 *   slot 2 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 2 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 2 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 *   slot 2 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 *   slot 2 of 0x141b51998 vtable_141b51998 [code]
 *   slot 2 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 2 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 2 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 2 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 2 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 2 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 2 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 2 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 2 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 2 of 0x141b56068 vtable_141b56068 [code]
 *   slot 2 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: i8@rax sub_1402db630(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402db630 sub_1402db630 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1402db630(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a1;
    shadow_1 = a2 != 0;
    VTCALL(v1, 3)(a1, &shadow_1, 1) /* likely */;
    return shadow_1 == 1;
}
