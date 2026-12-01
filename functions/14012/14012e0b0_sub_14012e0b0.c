/* sub_14012e0b0 @ 0x14012e0b0
 * 61 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012e0c1 sub_1400d8430
 *   0x14012e0cf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14012e0b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14012e0b0 sub_14012e0b0 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_14012e0b0(void *a1, void *a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_1400d8430(a1 + 32, a2);
    v2 = VCALL(a1, 16)(a1) /* likely */;
    v3 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v2 < v3 ? v2 : v3;
    return v1;
}
