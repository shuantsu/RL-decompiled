/* sub_1412f5610 @ 0x1412f5610
 * 100 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f5615 __chkstk
 *   0x1412f5654 sub_1412f5950
 *   0x1412f566a __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412f5610(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412f5610 sub_1412f5610 (100 bytes)
// likely: the result (heuristic)
int32_t sub_1412f5610(void *a1)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    __chkstk();
    v1 = *(uint128_u *)(a1 + 16);
    *(uint128_u *)local_58 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 32);
    local_48 = v1;
    v3 = *(uint128_u *)(a1 + 48);
    local_38 = v2;
    local_28 = v3;
    sub_1412f5950(local_58);
    return -(*(uint32_u *)local_58 & 1);
}
