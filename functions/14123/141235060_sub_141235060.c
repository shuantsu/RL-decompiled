/* sub_141235060 @ 0x141235060
 * 88 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235065 __chkstk
 *   0x14123509a ordinal_7 (import)
 *   0x1412350a4 ordinal_111 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141235060(i32 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141235060 sub_141235060 (88 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_141235060(int32_t a1)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_0 = 0;
    shadow_1 = 4;
    if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be30)((int64_t)a1, 0xffff, 4103, &shadow_0, &shadow_1) /* likely */ > -1) {
        return shadow_0;
    }
    return ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
}
