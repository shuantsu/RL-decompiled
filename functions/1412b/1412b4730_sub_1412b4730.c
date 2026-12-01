/* sub_1412b4730 @ 0x1412b4730
 * 669 bytes, 3 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b4743 __chkstk
 *   0x1412b47ce sub_1412f6320
 *   0x1412b47de sub_1412f6320
 *   0x1412b47f0 sub_1412f4b00
 *   0x1412b4808 sub_1412f4b00
 *   0x1412b4816 sub_1412f6320
 *   0x1412b4828 sub_1412f5d00
 *   0x1412b483a sub_1412f5d00
 *   0x1412b484a sub_1412f6320
 *   0x1412b485b sub_1412f4b00
 *   0x1412b486d sub_1412f5d00
 *   0x1412b487e sub_1412f5e50
 *   0x1412b4891 sub_1412f5e50
 *   0x1412b48a4 sub_1412f5e50
 *   0x1412b48b3 sub_14000b700
 *   0x1412b48c1 sub_1412f6320
 *   0x1412b48cf sub_1412f5120
 *   0x1412b48dd sub_1412f6320
 *   0x1412b48f0 sub_1412f5e50
 *   0x1412b4928 sub_1412f5e50
 *   0x1412b493a sub_1412f5e50
 *   0x1412b4950 sub_1412f5680
 *   0x1412b4959 sub_1412f5610
 *   0x1412b496c sub_14000b700
 *   0x1412b497a sub_14000b700
 *   0x1412b4989 sub_14000b700
 *   0x1412b4997 sub_14000b700
 *   0x1412b49a8 sub_14000b700
 *   0x1412b49b7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412b4730(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b4730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412b4730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b4730_0) == 57, "");

// 0x1412b4730 sub_1412b4730 (669 bytes)
// likely: that there is no result (heuristic)
void sub_1412b4730(struct s_1412b4730_0 *a1, void *a2)
{
    uint64_t v1, v2, v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[128];

    __chkstk();
    v1 = (uint64_t)local_118;
    v2 = 2;
    do {
        v3 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)v1 = *(uint128_u *)a2;
        v4 = *(uint128_u *)(a2 + 32);
        *(uint128_u *)(v1 + 16) = v3;
        v5 = *(uint128_u *)(a2 + 48);
        *(uint128_u *)(v1 + 32) = v4;
        v6 = *(uint128_u *)(a2 + 64);
        *(uint128_u *)(v1 + 48) = v5;
        v7 = *(uint128_u *)(a2 + 80);
        *(uint128_u *)(v1 + 64) = v6;
        v8 = *(uint128_u *)(a2 + 96);
        *(uint128_u *)(v1 + 80) = v7;
        v9 = *(uint128_u *)(a2 + 112);
        *(uint128_u *)(v1 + 96) = v8;
        *(uint128_u *)(v1 + 112) = v9;
        v1 = v1 + 128;
        a2 = a2 + 128;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1412f6320(local_218, local_118);
    sub_1412f6320(local_1d8, local_d8);
    sub_1412f4b00(&local_258, local_218, local_1d8);
    sub_1412f4b00(&local_298, local_d8, local_118);
    sub_1412f6320(local_198, &local_298);
    sub_1412f5d00(local_198, local_198, &local_258);
    sub_1412f5d00(&local_298, local_1d8, local_218);
    sub_1412f6320(local_218, local_98);
    sub_1412f4b00(local_1d8, local_218, local_218);
    sub_1412f5d00(local_1d8, local_1d8, &local_298);
    sub_1412f5e50(local_218, local_1d8, local_198);
    sub_1412f5e50(local_198, &local_298, &local_258);
    sub_1412f5e50(&local_298, &local_258, local_1d8);
    sub_14000b700(&local_258, 64);
    sub_1412f6320(local_158, &local_298);
    sub_1412f5120(&local_258, local_158);
    sub_1412f6320(local_158, &local_258);
    sub_1412f5e50(&local_258, local_158, &local_298);
    v10 = local_248;
    local_298 = local_258;
    v11 = local_238;
    local_288 = v10;
    v12 = local_228;
    local_278 = v11;
    local_268 = v12;
    sub_1412f5e50(local_1d8, local_218, &local_298);
    sub_1412f5e50(local_218, local_198, &local_298);
    a1->f0x38_8 = 0;
    sub_1412f5680(a1, local_218);
    v13 = sub_1412f5610(local_1d8);
    a1->f0x38_8 = a1->f0x38_8 | ((uint8_t)v13 & 0x80);
    sub_14000b700(local_218, 64);
    sub_14000b700(local_198, 64);
    sub_14000b700(&local_298, 64);
    sub_14000b700(local_1d8, 64);
    sub_14000b700(local_118, 256);
    return;
}
