/* sub_14135ae00 @ 0x14135ae00
 * 163 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ae23 sub_14135afb0
 *   0x14135ae5a sub_14135afb0
 *   0x14135ae99 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f218 g_14251f218 read|write 4
 *   0x14251f21c g_14251f21c write 4
 *   0x14251f220 g_14251f220 write 4
 *   0x14251f224 g_14251f224 write 4
 *   0x14251f228 g_14251f228 write 4
 *   0x14251f22c g_14251f22c write 4
 *   0x14251f230 g_14251f230 write 4
 *   0x14251f234 g_14251f234 write 4
 *   0x14251f238 g_14251f238 write 4
 * interface:
 *   signature: i64@rax sub_14135ae00()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135ae00 sub_14135ae00 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_14135ae00(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_48[32];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (*(uint32_u *)&g_14251f218 != 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_48;
    } else {
        sub_14135afb0(&local_28, 0);
        *(uint32_u *)&g_14251f21c = local_28;
        *(uint32_u *)&g_14251f220 = local_24;
        *(uint32_u *)&g_14251f228 = local_20;
        *(uint32_u *)&g_14251f224 = local_1c;
        sub_14135afb0(&local_28, 1);
        *(uint32_u *)&g_14251f22c = local_28;
        *(uint32_u *)&g_14251f238 = local_24;
        *(uint32_u *)&g_14251f234 = local_20;
        v2 = local_1c;
        *(uint32_u *)&g_14251f230 = v2;
        *(uint32_u *)&g_14251f218 = 1;
        v1 = v2;
    }
    return v1;
}
