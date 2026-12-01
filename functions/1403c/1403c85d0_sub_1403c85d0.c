/* sub_1403c85d0 @ 0x1403c85d0
 * 39 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c85e1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b698d0 slot 97, class_141b69c40 slot 97
 * vtable slots:
 *   slot 97 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 97 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: void sub_1403c85d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403c85d0 sub_1403c85d0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1403c85d0(void *a1, void *a2, int8_t a3)
{
    if (a3 <= -1) {
        if ((uint32_t)VCALL(a1, 100)(a1) /* likely */ == 0) {
            return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
