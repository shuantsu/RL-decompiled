/* sub_140324680 @ 0x140324680
 * 414 bytes, 16 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403246e3 sub_140317370
 *   0x1403246fc RtlCaptureContext (import)
 *   0x140324716 sub_140317370
 *   0x14032472a sub_1403181b0
 *   0x140324785 RtlCaptureStackBackTrace (import)
 *   0x140324811 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1422b1a98 g_1422b1a98 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423db77c g_1423db77c read 4
 *   0x1423db7fc g_1423db7fc read 4
 * interface:
 *   signature: i64@rax sub_140324680(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324680 sub_140324680 (414 bytes)
// likely: the result (heuristic)
uint64_t sub_140324680(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t local_928[32];
    uint16_t local_908;
    uint16_t local_904;
    uint32_t local_900;
    uint32_t local_8fc;
    uint32_t local_8f8;
    uint32_t local_8f4;
    uint8_t local_8e8[1232];
    uint8_t local_418[1024];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_928;
    if (shadow_0 == 0) {
        return v1;
    }
    if (shadow_1 == 0) {
        return v1;
    }
    if (shadow_2 != 0) {
        v1 = sub_140317370(shadow_0, shadow_1, shadow_2);
        return v1;
    }
    if (*(uint32_u *)&g_1423db7fc != 0) {
        RtlCaptureContext(local_8e8) /* likely */;
        v1 = sub_140317370(shadow_0, shadow_1, local_8e8);
        return v1;
    }
    if (*(uint32_u *)&g_1423db77c == 0) {
        sub_1403181b0(__noarg, __noarg, a3) /* likely */;
    }
    local_900 = shadow_1 - *(uint32_u *)&g_1422b1a98;
    local_8fc = (int32_t)local_900 >> 31;
    local_8f8 = *(uint32_u *)&g_1422b1a98 + (local_900 & local_8fc);
    local_8f4 = local_8f8;
    local_904 = (uint16_t)RtlCaptureStackBackTrace(0, local_8f4, local_418, 0) /* likely */;
    local_908 = 0;
    while (local_908 < local_904) {
        *(uint64_u *)(shadow_0 + ((uint64_t)local_908 << 3)) = *(uint64_u *)(local_928 + ((uint64_t)local_908 << 3) + 1296);
        local_908 = local_908 + 1;
    }
    for (;;) {
        v2 = local_904;
        if (v2 >= shadow_1) {
            return v2;
        }
        *(uint64_u *)(shadow_0 + ((uint64_t)local_904 << 3)) = 0;
        local_904 = local_904 + 1;
    }
}
