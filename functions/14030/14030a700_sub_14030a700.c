/* sub_14030a700 @ 0x14030a700
 * 104 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030a71d GetFileAttributesExW (import)
 *   0x14030a745 __security_check_cookie
 *   0x14030a75e __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14030a700(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14030a700 sub_14030a700 (104 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_14030a700(uint64_t a1, uint64_t a2)
{
    uint8_t local_38;
    uint32_t local_1c;
    uint32_t local_18;

    if ((uint32_t)GetFileAttributesExW(a2, 0, &local_38) /* likely */ == 0 || (local_38 & 0x10) != 0) {
        return 0xffffffffffffffff;
    }
    return ((uint64_t)local_1c << 32) | local_18;
}
