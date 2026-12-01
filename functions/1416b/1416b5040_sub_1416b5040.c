/* sub_1416b5040 @ 0x1416b5040
 * 82 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5061 sub_140376a50
 *   0x1416b5085 __stdio_common_vsscanf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416b5040(i64 a0@rcx (likely), i64 a1@rdx (likely), ...)  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b5040 sub_1416b5040 (82 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_1416b5040(uint64_t a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    __stdio_common_vsscanf(*(uint64_u *)sub_140376a50() | 1, a1, 0xffffffffffffffff, a2, 0, &shadow_2) /* likely */;
    return;
}
