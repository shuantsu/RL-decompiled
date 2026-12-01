/* sub_14121a610 @ 0x14121a610
 * 35 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a617 __chkstk
 *   0x14121a622 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121a610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14121a610 sub_14121a610 (35 bytes)
// likely: the result (heuristic)
int32_t sub_14121a610(void *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = ((fn_t)*(uint64_u *)a2)() /* likely */;
    return *(uint32_u *)*(uint64_u *)a1 - *(uint32_u *)v1;
}
