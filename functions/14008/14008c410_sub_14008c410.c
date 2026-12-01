/* sub_14008c410 @ 0x14008c410
 * 133 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c4a0
 * calls:
 *   0x14008c43e (indirect)
 *   0x14008c454 (indirect)
 *   0x14008c464 (indirect)
 *   0x14008c471 (indirect)
 *   0x14008c482 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14008c410(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c410 sub_14008c410 (133 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14008c410(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    local_40 = 0xfffffffffffffffe;
    v2 = (void *)VCALL(a1, 9)(a1) /* likely */;
    v3 = *(ptr_u *)a1;
    local_48 = (uint64_t)v2;
    VTCALL(v3, 10)(a1, v2, a4, v1) /* likely */;
    VCALL(v2, 4)(v2, a2, a3) /* likely */;
    v4 = VCALL(a1, 12)(a1, v2) /* likely */;
    VCALL(v2, 0)(v2, 1) /* likely */;
    return v4;
}
