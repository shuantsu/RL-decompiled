/* sub_141235200 @ 0x141235200
 * 48 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235205 __chkstk
 * tail calls:
 *   ordinal_116 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a540 g_14251a540 read|write 4
 * interface:
 *   signature: void sub_141235200()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141235200 sub_141235200 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141235200(void)
{
    __chkstk();
    if (*(uint32_u *)&g_14251a540 == 0) {
        return;
    }
    *(uint32_u *)&g_14251a540 = 0;
    ((fn_t)*(uint64_u *)&g_141a4bec0)() /* likely */; return;
}
