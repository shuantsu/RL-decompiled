/* sub_140134ec0 @ 0x140134ec0
 * 31 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140134eca (indirect)
 *   0x140134ed2 sub_140121db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140134ec0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140134ec0 sub_140134ec0 (31 bytes)
// likely: the result (heuristic)
int32_t sub_140134ec0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140121db0((uint32_t)VCALL(a1, 6)(a1) /* likely */ * a2) << 1;
    return v1;
}
