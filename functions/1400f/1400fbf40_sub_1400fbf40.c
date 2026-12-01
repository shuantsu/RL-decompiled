/* sub_1400fbf40 @ 0x1400fbf40
 * 103 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fbf6d (indirect)
 *   0x1400fbf76 sub_1400fbbc0
 *   0x1400fbf92 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fbf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fbf40 sub_1400fbf40 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fbf40(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_21;

    local_21 = 4;
    VCALL(a1, 6)(a1, &local_21, 1, 0, 1) /* likely */;
    v1 = sub_1400fbbc0(a1, a3);
    VCALL(a1, 6)(a1, a2, a3, 0, 1) /* likely */;
    return a3 + v1 + 1;
}
