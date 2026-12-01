/* sub_14141d0a0 @ 0x14141d0a0
 * 83 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141d0c8 __acrt_iob_func (import)
 *   0x14141d0d0 sub_1402cf3b0
 *   0x14141d0e6 __stdio_common_vfprintf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14141d0a0(i64 a0@rcx (likely), ...)  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14141d0a0 sub_14141d0a0 (83 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_14141d0a0(uint64_t a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = __acrt_iob_func(1) /* likely */;
    __stdio_common_vfprintf(*(uint64_u *)sub_1402cf3b0(), v1, a1, 0, &shadow_1) /* likely */;
    return;
}
