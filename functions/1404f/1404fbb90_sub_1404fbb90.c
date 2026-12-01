/* sub_1404fbb90 @ 0x1404fbb90
 * 131 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fbba5 __chkstk
 *   0x1404fbbe7 sub_1403e40e0
 *   0x1404fbbf7 (indirect)
 *   0x1404fbc05 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1404fbb90(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404fbb90 sub_1404fbb90 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_1404fbb90(void *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint8_t local_1018[4096];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    sub_1403e40e0(local_1018, 2048, 2047, &shadow_1, &shadow_2);
    return VCALL(a1, 1)(a1, local_1018) /* likely */;
}
