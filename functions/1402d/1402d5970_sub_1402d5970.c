/* sub_1402d5970 @ 0x1402d5970
 * 71 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5980 (indirect)
 *   0x1402d5992 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 13, class_141a8c588 slot 13, class_141b51998 slot 13, class_141b51a90 slot 13, class_141b51bb0 slot 13, class_141b558d8 slot 13, class_141b559f0 slot 13, class_141b55b08 slot 13, … (23 in all)
 * vtable slots:
 *   slot 13 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 13 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 13 of 0x141b51998 vtable_141b51998 [code]
 *   slot 13 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 13 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 13 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 13 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 13 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 13 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 13 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 13 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 13 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 13 of 0x141b56068 vtable_141b56068 [code]
 *   slot 13 of 0x141b56160 vtable_141b56160 [code]
 *   slot 13 of 0x141b5ee58 vtable_141b5ee58 [code]
 *   slot 13 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: i32@rax sub_1402d5970(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d5970 sub_1402d5970 (71 bytes)
// likely: the result (heuristic)
int32_t sub_1402d5970(void *a1)
{
    int64_t v1;

    v1 = VCALL(a1, 11)(a1) /* likely */;
    if (v1 != -1) {
        if (v1 >= (int64_t)VCALL(a1, 12)(a1) /* likely */) {
            return 1;
        }
    }
    return 0;
}
