/* sub_14008c200 @ 0x14008c200
 * 130 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c290
 * calls:
 *   0x14008c228 (indirect)
 *   0x14008c23b (indirect)
 *   0x14008c258 (indirect)
 *   0x14008c270 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008c200(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c200 sub_14008c200 (130 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14008c200(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    v2 = (void *)VCALL(a1, 9)(a1) /* likely */;
    v3 = *(ptr_u *)v2;
    local_40 = (uint64_t)v2;
    VTCALL(v3, 4)(v2, a3, a4) /* likely */;
    VCALL(a1, 12)(a1, a2, v2, v1, 0) /* likely */;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    return;
}
