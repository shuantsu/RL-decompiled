/* sub_1411ecaa0 @ 0x1411ecaa0
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecaa5 __chkstk
 *   0x1411ecaaf TlsFree (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411ecaa0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecaa0 sub_1411ecaa0 (35 bytes)
// likely: the result (heuristic)
int8_t sub_1411ecaa0(void *a1)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)TlsFree(*(uint32_u *)a1) /* likely */ != 0;
    return v1;
}
