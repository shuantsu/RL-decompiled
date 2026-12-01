/* sub_1403a5030 @ 0x1403a5030
 * 85 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5069 sub_1403e40e0
 *   0x1403a507f _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14229c7b8 g_14229c7b8 arg
 *   0x1423efdc0 g_1423efdc0 arg|stored
 * interface:
 *   signature: ? sub_1403a5030(...)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a5030 sub_1403a5030 (85 bytes)
void sub_1403a5030(/* ... */)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = rcx;
    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    sub_1403e40e0(&g_1423efdc0, 4096, 4095, &shadow_0, &shadow_1);
    local_18 = (uint64_t)&g_1423efdc0;
    _CxxThrowException(&local_18, &g_14229c7b8) /* likely */;
    __trap("bp");
}
