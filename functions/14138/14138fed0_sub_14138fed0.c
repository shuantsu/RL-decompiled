/* sub_14138fed0 @ 0x14138fed0
 * 77 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138fefe (indirect)
 *   0x14138ff0d __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200cec0 slot 10, class_14200d918 slot 10, class_14200d9a8 slot 10, class_14200fef8 slot 10, class_1420119b0 slot 10, class_142014b98 slot 10
 * vtable slots:
 *   slot 10 of 0x14200cec0 vtable_14200cec0 [code]
 *   slot 10 of 0x14200d918 vtable_14200d918 [code]
 *   slot 10 of 0x14200d9a8 vtable_14200d9a8 [code]
 *   slot 10 of 0x14200fef8 vtable_14200fef8 [code]
 *   slot 10 of 0x1420119b0 vtable_1420119b0 [code]
 *   slot 10 of 0x142014b98 vtable_142014b98 [code]
 * interface:
 *   signature: void sub_14138fed0(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14138fed0 sub_14138fed0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_14138fed0(void *a1)
{
    uint64_t rdx; // = rdx at entry
    uint8_t local_28[24];

    do {
    } while ((uint32_t)VCALL(a1, 9)(a1, rdx, local_28) /* likely */ != 0);
    return;
}
