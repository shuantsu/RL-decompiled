/* sub_1416f97a0 @ 0x1416f97a0
 * 127 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f97d1 CryptAcquireContextW (import)
 *   0x1416f97e5 CryptGenRandom (import)
 *   0x1416f97f6 CryptReleaseContext (import)
 *   0x1416f980c CryptReleaseContext (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f97a0(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f97a0 sub_1416f97a0 (127 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
int32_t sub_1416f97a0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    if ((uint32_t)CryptAcquireContextW(&shadow_3, 0, 0, 1, 0xf0000040) /* likely */ != 0) {
        v1 = CryptGenRandom(shadow_3, a3, a2) /* likely */;
        v2 = shadow_3;
        if ((uint32_t)v1 != 0) {
            CryptReleaseContext(v2, 0) /* likely */;
            return 0;
        }
        CryptReleaseContext(v2, 0) /* likely */;
    }
    return 2;
}
