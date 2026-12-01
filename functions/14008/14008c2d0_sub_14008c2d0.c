/* sub_14008c2d0 @ 0x14008c2d0
 * 144 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c360
 * calls:
 *   0x14008c2f8 (indirect)
 *   0x14008c30e (indirect)
 *   0x14008c320 (indirect)
 *   0x14008c33d (indirect)
 *   0x14008c34e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008c2d0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c2d0 sub_14008c2d0 (144 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_14008c2d0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v5;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    local_38 = 0xfffffffffffffffe;
    v4 = (void *)VCALL(a1, 9)(a1) /* likely */;
    v5 = *(ptr_u *)a1;
    local_40 = (uint64_t)v4;
    VTCALL(v5, 10)(a1, v4, a3, a4) /* likely */;
    VCALL(v4, 4)(v4, v2, v3) /* likely */;
    v6 = VCALL(a1, 12)(a1, a2, v4, v1, 0) /* likely */;
    VCALL(v4, 0)(v4, 1) /* likely */;
    return v6;
}
