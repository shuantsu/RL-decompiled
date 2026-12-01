/* sub_14168afe0 @ 0x14168afe0
 * 90 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168b001 (indirect)
 *   0x14168b009 __acrt_iob_func (import)
 *   0x14168b01d sub_140dd62f0
 *   0x14168b02d __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x142020cec "%s\n"
 * interface:
 *   signature: void sub_14168afe0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14168afe0 sub_14168afe0 (90 bytes)
// likely: that there is no result (heuristic)
void sub_14168afe0(void *a1)
{
    uint8_t local_e8[208];

    VCALL(a1, 3)(a1, local_e8) /* likely */;
    sub_140dd62f0(__acrt_iob_func(2) /* likely */, "%s\n", local_e8) /* likely */;
    return;
}
