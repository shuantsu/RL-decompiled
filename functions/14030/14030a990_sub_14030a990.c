/* sub_14030a990 @ 0x14030a990
 * 180 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030a9ad GetFileAttributesExW (import)
 *   0x14030a9c7 __security_check_cookie
 *   0x14030aa13 __security_check_cookie
 *   0x14030aa3a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14030a990(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14030a990 sub_14030a990 (180 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint128_t sub_14030a990(uint64_t a1, uint64_t a2)
{
    uint8_t local_38[20];
    uint32_t local_24;
    uint32_t local_20;

    if ((uint32_t)GetFileAttributesExW(a2, 0, local_38) /* likely */ != 0) {
        return (uint128_t)as_u64((double)(int64_t)((local_24 + (((uint64_t)local_20 << 32) + 0xfe624e212ac18000)) / 0x989680));
    }
    return 0xbff0000000000000;
}
