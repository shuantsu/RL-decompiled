/* sub_14039fcc0 @ 0x14039fcc0
 * 83 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039fceb sub_1411229e0
 * tail calls:
 *   sub_141122860
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14039fcc0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14039fcc0 sub_14039fcc0 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_14039fcc0(uint32_t a1, void *a2, int32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(uint64_t)a3;
    v2 = ((a1 & 0x200) | 0x900) >> 8;
    *(uint32_u *)a2 = (uint32_t)sub_1411229e0((uint8_t)v2, v1);
    return sub_141122860(v2, 4, v1, 0);
}
