/* sub_14008c550 @ 0x14008c550
 * 150 bytes, 1 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c5f0
 * calls:
 *   0x14008c587 (indirect)
 *   0x14008c59d (indirect)
 *   0x14008c5ae (indirect)
 *   0x14008c5c1 (indirect)
 *   0x14008c5d0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008c550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c550 sub_14008c550 (150 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_14008c550(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    local_48 = 0xfffffffffffffffe;
    v4 = (void *)VCALL(a1, 9)(a1) /* likely */;
    v5 = *(ptr_u *)a1;
    local_50 = (uint64_t)v4;
    VTCALL(v5, 10)(a1, v4, v3, v2) /* likely */;
    VCALL(v4, 4)(v4, a4, v1) /* likely */;
    VCALL(a1, 15)(a1, a2, a3, v4) /* likely */;
    VCALL(v4, 0)(v4, 1) /* likely */;
    return a2;
}
