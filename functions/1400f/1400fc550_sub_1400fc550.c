/* sub_1400fc550 @ 0x1400fc550
 * 142 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fc581 (indirect)
 *   0x1400fc58b sub_1400fbbc0
 *   0x1400fc5b1 (indirect)
 *   0x1400fc5c8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fc550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fc550 sub_1400fc550 (142 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fc550(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_2a;
    uint8_t local_29;

    local_2a = 3;
    VCALL(a1, 6)(a1, &local_2a, 1, 0, 1) /* likely */;
    v1 = sub_1400fbbc0(a1, a3 + 1);
    local_29 = a4;
    VCALL(a1, 6)(a1, &local_29, 1, 0, 1) /* likely */;
    VCALL(a1, 6)(a1, a2, a3, 0, 1) /* likely */;
    return a3 + v1 + 2;
}
