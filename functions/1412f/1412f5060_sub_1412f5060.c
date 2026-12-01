/* sub_1412f5060 @ 0x1412f5060
 * 178 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f5065 __chkstk
 *   0x1412f5087 sub_1412f5d00
 *   0x1412f5091 sub_1412f5950
 *   0x1412f5108 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412f5060(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f5060 sub_1412f5060 (178 bytes)
// likely: the result (heuristic)
__regs_t sub_1412f5060(void *a1, void *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v5, v6, v7;
    uint32_t v8;
    uint8_t local_58[64];

    __chkstk();
    sub_1412f5d00(local_58, a1, a2);
    sub_1412f5950(local_58);
    v1 = (uint64_t)local_58;
    v2 = 0;
    v3 = 0;
    v4 = 2;
    do {
        v2 = v2 | *(uint128_u *)v1;
        v3 = *(uint128_u *)(v1 + 16) | v3;
        v1 = v1 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    v5 = v3 | v2;
    v6 = v5 | v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v7 = v_shuffle8x16(v6, v6, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v8 = (uint32_t)v6 | (uint32_t)v7;
    return __regs(/*rax*/ -(((v8 - 1) >> 31) & (~v8 >> 31)), /*xmm0*/ v7);
}
