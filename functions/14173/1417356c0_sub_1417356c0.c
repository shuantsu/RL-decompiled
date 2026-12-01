/* sub_1417356c0 @ 0x1417356c0
 * 47 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417356e8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a9b40 g_1423a9b40 read 8
 * interface:
 *   signature: void sub_1417356c0(i32 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417356c0 sub_1417356c0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1417356c0(uint64_t a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = *(uint64_u *)&g_1423a9b40;
    if (v1 != 0) {
        ((fn_t)v1)(a1, &shadow_1) /* likely */;
    }
    return;
}
