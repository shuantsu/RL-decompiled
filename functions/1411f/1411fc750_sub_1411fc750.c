/* sub_1411fc750 @ 0x1411fc750
 * 71 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc755 __chkstk
 * tail calls:
 *   sub_1411f2340
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f81310 g_141f81310 addr|arg
 *   0x141f81318 g_141f81318 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1411fc750(i32 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411fc750 sub_1411fc750 (71 bytes)
// likely: the result (heuristic)
void *sub_1411fc750(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)&g_141f81310;
    v2 = 0;
    while (a1 != *(uint32_u *)v1) {
        v2 = v2 + 1;
        if (v2 >= 12) {
            return sub_1411f2340(a1);
        }
        v1 = v1 + 16;
    }
    return *(ptr_u *)(g_141f81318 + (v2 << 4));
}
