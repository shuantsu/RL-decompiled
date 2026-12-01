/* sub_1403d00b0 @ 0x1403d00b0
 * 47 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d00c1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b69fb0 slot 96, class_141b76d38 slot 96, class_141b770a8 slot 96, class_141b77418 slot 96, class_141b77788 slot 96, class_141b77af8 slot 96
 * vtable slots:
 *   slot 96 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 96 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 96 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 96 of 0x141b77418 vtable_141b77418 [code]
 *   slot 96 of 0x141b77788 vtable_141b77788 [code]
 *   slot 96 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i64@rax sub_1403d00b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b69fb0::vf89 at 0x1403cc482, through class_141b69fb0::vf96
 */
// 0x1403d00b0 sub_1403d00b0 (47 bytes)
// likely: the result (heuristic)
uint64_t sub_1403d00b0(void *a1, void *a2, int8_t a3)
{
    uint64_t v1;

    if (a3 <= -1) {
        v1 = VCALL(a1, 100)(a1) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return *(uint64_u *)a2 != 0;
}
