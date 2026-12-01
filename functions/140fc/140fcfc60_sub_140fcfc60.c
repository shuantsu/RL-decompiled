/* sub_140fcfc60 @ 0x140fcfc60
 * 52 bytes, 6 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcfc8a sub_140fd1db0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fcfc60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fcfc60 sub_140fcfc60 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_140fcfc60(uint64_t a1)
{
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    v1 = a1 >> 32;
    if ((uint32_t)a1 != 0) {
        if ((uint32_t)(a1 >> 32) != 0) {
            return v1;
        }
    } else if ((uint32_t)(a1 >> 32) == 0) {
        return v1;
    }
    v1 = sub_140fd1db0(&shadow_0, shadow_2);
    return v1;
}
