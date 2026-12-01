/* sub_14008c4e0 @ 0x14008c4e0
 * 61 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c520
 * calls:
 *   0x14008c4fd (indirect)
 *   0x14008c511 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008c4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c4e0 sub_14008c4e0 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_14008c4e0(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)a1;
    local_20 = (uint64_t)a4;
    VTCALL(v1, 15)(a1) /* likely */;
    if (a4 != NULL) {
        VCALL(a4, 0)(a4, 1) /* likely */;
    }
    return a2;
}
