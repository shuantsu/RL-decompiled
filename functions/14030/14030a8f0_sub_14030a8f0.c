/* sub_14030a8f0 @ 0x14030a8f0
 * 159 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030a90d GetFileAttributesExW (import)
 *   0x14030a927 __security_check_cookie
 *   0x14030a936 GetSystemTime (import)
 *   0x14030a946 SystemTimeToFileTime (import)
 *   0x14030a985 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14030a8f0(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14030a8f0 sub_14030a8f0 (159 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint128_t sub_14030a8f0(uint64_t a1, uint64_t a2)
{
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[20];
    uint32_t local_2c;
    uint32_t local_28;

    if ((uint32_t)GetFileAttributesExW(a2, 0, local_40) /* likely */ != 0) {
        GetSystemTime(local_50) /* likely */;
        SystemTimeToFileTime(local_50, &local_58) /* likely */;
        return (uint128_t)as_u64((double)(int64_t)((((uint64_t)local_54 << 32) | local_58) - (((uint64_t)local_28 << 32) | local_2c)) / 10000000.0);
    }
    return 0xbff0000000000000;
}
