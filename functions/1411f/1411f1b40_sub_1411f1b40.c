/* sub_1411f1b40 @ 0x1411f1b40
 * 38 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1b4f __chkstk
 *   0x1411f1b5c sub_1411f1b70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411f1b40(...)  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1b40 sub_1411f1b40 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1411f1b40(/* ... */)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    sub_1411f1b70(rcx, rdx, r8, &shadow_3) /* likely */;
    return;
}
